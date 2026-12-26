#include "Includes/Includes.h"

std::map<std::string, std::string> Get(std::string s, std::string s1)
{
    return std::map<std::string, std::string>{{

        s,
        s1,
    }};
};

void Sleeping()
{
    std::this_thread::sleep_for(std::chrono::milliseconds(1 * 3000));
}

void ContinuedMenu()
{

    bool isReady = false;

    while (!isReady)
    {

        std::string question;
        std::cout << "Do You Want to Move On: " << std::endl;
        std::cin >> question;
        std::cin.ignore();

        if (question.starts_with("Y"))
        {
            std::cout << "Welcome User" << std::endl;
        }

        isReady = true;
    }
}

bool showMenuId(std::string s)
{

    if (!s.empty())
    {
        return false;
    }

    return true;
}

int main()
{

    ContinuedMenu();
    Sleeping();

    for (auto s : Get("Welcome to Pomerdoro Timer", ""))
    {

        if (!showMenuId(s.first))
        {

            std::cout << s.first << std::endl;
        }
    }

    system("pause > 0");
    return 0;
}
