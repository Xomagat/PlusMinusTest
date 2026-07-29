// Main file

#include "vars.h"

#ifdef _WIN32
#include <windows.h>
#endif

int randi(int from, int to)
{
    std::random_device rd;
    std::mt19937 gen(rd());

    std::uniform_int_distribution<int> r(from, to);
    return r(gen);
}

int check(int n1, int n2)
{
    if (n2 <= n1)
    {
        return n2;
    }

    return check(n1, randi(from, to));
}

int main()
{
    #ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    #endif

    int com = 1;

    while (true)
    {
        if (com != 2)
        {
            std::cout << "Examples Count: ";
            std::cin >> exampleCount;

            std::cout << "Number From: ";
            std::cin >> from;

            std::cout << "Number To: ";
            std::cin >> to;
        }

        system("cls");

        for (int i = 0; i < exampleCount; i++)
        {
            int answer;
            int n1 = randi(from, to);
            int n2 = randi(from, to);
            char op = randi(0, 1);

            if (op == 1)
            {
                n2 = check(n1, n2);
            }

            std::cout << i + 1 << ". " << n1 << (op == 0 ? " + " : " - ") << n2 << " = ";
            std::cin >> answer;

            if ((op == 0 && n1 + n2 == answer) || (op == 1 && n1 - n2 == answer))
            {
                correct += 1;
            }
            else
            {
                std::string exampl = std::to_string(n1) + (op == 0 ? " + " : " - ")
                                    + std::to_string(n2)
                                    + " = "
                                    + std::to_string((op == 0 ? n1 + n2 : n1 - n2))
                                    + "\t(введено: "
                                    + std::to_string(answer)
                                    + ")";
                uncorrect.push_back(exampl);
            }
        }

        std::cout << std::endl << correct << " / " << exampleCount << std::endl;

        if (uncorrect.size() != 0)
        {
            std::cout << std::endl << "Неправильные примеры: " << std::endl;
            for (std::string& ex : uncorrect)
            {
                std::cout << ex << std::endl;
            }
        }

        std::cout << std::endl << "Commands:\n1. New\n2. Again\n3. Exit\nEnter number: ";
        
        std::cin >> com;

        if (com == 1 || com == 2)
        {
            correct = 0;
            uncorrect.clear();
            continue;
        }
        else break;
    }
}