//good luck understanding this thing
#include <map>
#include <string>
#include <string.h>
#include <stdio.h>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iostream>
#include <filesystem>

char a[10000];
char b[10000];
char c[10000];
std::map<unsigned int, int> var;
bool abc = false;
int if_cnt = 1;
std::string v;

int get_number_of_digits(int n)
{
    if (n == 0) return 1;
    return std::to_string(std::abs((long long)n)).length();
}

void clear()
{
    a[0] = '\0';
    b[0] = '\0';
    c[0] = '\0';
    abc = false;
}

void writefile(int r, const char b[10000], std::string root)
{
    std::ofstream fo(root + std::string(b));
    fo << "value " << r << ' ' << var[r];
    clear();
}

void run(const char path[10000], const char root[10000])
{
    std::ifstream fi(path);
    char o, p, q, o1;
    int n, i, j, k, r, m, z, t, x1, y1;
    while (fi >> c)
    {
        if (strcmp(c, "initialize") == 0)
        {
            fi >> j;
            if (j > 0) var[j] = 0;
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "increment") == 0)
        {
            fi >> j;
            if (j > 0) var[j]++;
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "decrease") == 0)
        {
            fi >> j;
            if (j > 0) var[j]--;
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "if") == 0)
        {
            fi >> x1 >> o1 >> y1;
            abc = false;
            if_cnt = 1;
            if ((var[x1] < var[y1] && o1 == '<') || (var[x1] > var[y1] && o1 == '>') || (var[x1] == var[y1] && o1 == '=') || (var[x1] != var[y1] && o1 == '!')) abc = true;
            if(!abc)
                while(if_cnt)
                {
                    fi >> b;
                    if(strcmp(b, "if") == 0) if_cnt++;
                    if(strcmp(b, "end") == 0) if_cnt--;
                }
        }
        else if (strcmp(c, "printnumber") == 0)
        {
            fi >> j;
            std::cout << j;
        }
        else if (strcmp(c, "printstring") == 0)
        {
            fi >> a;
            std::cout << a;
        }
        else if (strcmp(c, "printvar") == 0)
        {
            fi >> j;
            if (j > 0) std::cout << var[j];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "input") == 0)
        {
            fi >> j;
            if (j > 0) std::cin >> var[j];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "input_nb") == 0)
        {
            // not implemented yet
        }
        else if (strcmp(c, "value") == 0)
        {
            fi >> j;
            if (j > 0) fi >> var[j];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valueadd") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] + var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuedecrease") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] - var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuemultiply") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] * var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuedivide") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] / var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuemodulo") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] % var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valueand") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] & var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valueor") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] | var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuenot") == 0)
        {
            fi >> r >> m;
            if (r > 0 && m > 0 && z > 0) var[r] = ~var[m];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "valuexor") == 0)
        {
            fi >> r >> m >> z;
            if (r > 0 && m > 0 && z > 0) var[r] = var[m] ^ var[z];
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "wait") == 0)
        {
            fi >> r;
            std::this_thread::sleep_for(std::chrono::milliseconds(r));
        }
        else if (strcmp(c, "waitvar") == 0)
        {
            fi >> r;
            if (r > 0) std::this_thread::sleep_for(std::chrono::milliseconds(var[r]));
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "printrand") == 0)
        {
            fi >> r;
            std::cout << rand() % r;
        }
        else if (strcmp(c, "randvar") == 0)
        {
            fi >> r >> m;
            if (r > 0) var[r] = rand() % m;
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "print_ascii") == 0)
        {
            fi >> r;
            std::cout << char(r);
        }
        else if (strcmp(c, "print_ascii_var") == 0)
        {
            fi >> r;
            if (r > 0) std::cout << char(var[r]);
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "print_ascii_code") == 0)
        {
            fi >> o;
            std::cout << int(static_cast<unsigned char>(o));
        }
        else if (strcmp(c, "number_of_digits") == 0)
        {
            fi >> r >> m;
            if (r > 0) var[r] = get_number_of_digits(m);
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "number_of_digits_var") == 0)
        {
            fi >> r >> m;
            if (r > 0 && m > 0) var[r] = get_number_of_digits(var[m]);
            else
            {
                std::cout << "Error: Value must be >= 1";
                std::this_thread::sleep_for(std::chrono::milliseconds(1000));
                return;
            }
        }
        else if (strcmp(c, "reset") == 0)
        {
            fi.clear();
            fi.seekg(0, std::ios::beg);
            clear();
            continue;
        }
        else if (strcmp(c, "extension") == 0)
        {
            fi >> b;
            run(b, root);
        }
        else if (strcmp(c, "extension_custom") == 0)
        {
            fi >> r >> m;
            v = "\0";
            if(m > 0)
            {
                for(i = r; i <= r + m - 1; i++) v += char(var[i]);
                run(v.c_str(), root);
            }
        }
        else if (strcmp(c, "try") == 0)
        {
            fi >> b >> r;
            std::ifstream fi_try(b);
            if (fi_try) run(b, root), var[r] = 1;
            else var[r] = 0;
            fi_try.close();
        }
        else if (strcmp(c, "try_custom") == 0)
        {
            fi >> r >> m >> z;
            v = "\0";
            if (m > 0) for (i = r; i <= r + m - 1; i++) v += char(var[i]);
            std::ifstream fi_try(v);
            if (fi_try) run(v.c_str(), root), var[r] = 1;
            else var[r] = 0;
            fi_try.close();
        }
        else if (strcmp(c, "writefile") == 0)
        {
            fi >> r >> b;
            writefile(r, b, root);
        }
        else if (strcmp(c, "writefile_multiple") == 0)
        {
            fi >> r >> m >> b;
            for (i = r; i <= r + m - 1; i++) writefile(i, b, root);
        }
        else if (strcmp(c, "writefile_custom") == 0)
        {
            fi >> r >> m >> z;
            v = "\0";
            if (z > 0)
            {
                for (i = m; i <= m + z - 1; i++) v += char(var[i]);
                writefile(r, v.c_str(), root);
            }
        }
        else if (strcmp(c, "writefile_multiple_custom") == 0)
        {
            fi >> r >> m >> z >> t;
            v = "\0";
            if (m > 0 && t > 0)
            {
                for (i = r; i <= r + m - 1; i++) v += char(var[i]);
                for (i = z; i <= z + t - 1; i++) writefile(i, v.c_str(), root);
            }
        }
        else if (strcmp(c, "peek") == 0)
        {
            fi >> r >> m;
            if (r > 0) var[m] = var[var[r]];
        }
        else if (strcmp(c, "poke") == 0)
        {
            fi >> r >> m;
            if (r > 0) var[var[r]] = var[m];
        }
        else if (strcmp(c, ";") == 0) std::getline(fi, v);
        else if (strcmp(c, "beep") == 0) std::cout << '\a';
        else if (strcmp(c, "printspace") == 0) std::cout << ' ';
        else if (strcmp(c, "nextline") == 0) std::cout << '\n';
        else if (strcmp(c, "clear") == 0) system("cls");
        else if (strcmp(c, "stop") == 0) return;
        else if (strcmp(c, "end") == 0);
        else std::cout << "Error: Unknown Command: " << c << '\n';
        clear();
    }
    return;
}

int main()
{
    int i;
    std::string path, root;
    std::cout << "Please enter the path to the root folder: ";
    std::cin >> root;
    std::cout << "Please enter the path to the main file, relative to root: ";
    std::cin >> path;
    if(root[root.size() - 1] != '/' && root[root.size() - 1] != '\\') root[root.size()] = '\\';
    srand(time(NULL));
    path = root + path;
    run(path.c_str(), root.c_str());
    std::cout << '\n' << "Program Ended Succesfully!";
    std::this_thread::sleep_for(std::chrono::milliseconds(1000));
}
