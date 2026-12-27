#include <algorithm>
#include "Structions/Structions.cpp"

std::map<std::string, std::string> Get(std::string s, std::string s1)
{
    return std::map<std::string, std::string>{{

        s,
        s1,
    }};
};

namespace BeepSound
{

    void BeepSounds()
    {
        Beep(750, 750);
    }
}

void Sleeping(int i)
{
    std::this_thread::sleep_for(std::chrono::milliseconds(1 * i));
}

namespace Minutes
{
    void Get(int i)
    {
        std::this_thread::sleep_for(std::chrono::minutes(1 * i));
    }
}

namespace CurentNow
{

    static void BaseTime()
    {
        time_t timerNow;
        time(&timerNow);

        Sleeping(1000);

        std::cout << ctime(&timerNow) << std::endl;
    }
}

void ShowMenuMinutes()
{

    bool isReady = false;

    while (!isReady)
    {

        std::list<std::string> lists;

        lists.push_back("10 Minutes");
        lists.push_back("20 Minutes");
        lists.push_back("30 Minutes");

        for (auto l : lists)
        {
            std::cout << l << std::endl;
        }

        isReady = true;
    }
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
            ShowMenuMinutes();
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

void WriteFiles()
{
    std::ofstream file;
    time_t t;
    time(&t);

    file.open("main.timer.io", std::ios::app);

    if (file.is_open())
    {
        file.write("You Completed Timer on:", 0);
        file.write("\n", 0);
        file.write(ctime(&t), 0);
    }
}

void ShowMenu()
{
    Placements place{};
    place.Id = 1;
    place.nameCommand = "Running Now...\n";
    std::cout << place.nameCommand << std::endl;
}

int HalfTimings(int seconds)
{

    std::this_thread::sleep_for(std::chrono::minutes(1 * seconds));
    return seconds;
}

template <typename B>

B AskQuestions(B strStrings)
{
    std::transform(strStrings.begin(), strStrings.end(), strStrings.begin(), ::toupper);

    return strStrings;
}

int main()
{

    int picked;
    std::cout << "Enter A Number 10 - 20 - 30: " << std::endl;
    ShowMenu();

    std::cin >> picked;

    double half, half_1;

    switch (picked)
    {
    case 10:
        std::cout << "You Have Chosen: " << picked << std::endl;
        CurentNow::BaseTime();
        Minutes::Get(5000 * 2);
        half = HalfTimings(5000 * 2);
        half_1 = half / 2;

        if (half_1 != 0.0)
        {

            std::string s = AskQuestions<std::string>("Do You Want to Continue...");

            std::cout << s << std::endl;
        }

        BeepSound::BeepSounds();
        WriteFiles();
        break;
    case 20:
        std::cout << "You Have Chosen: " << picked << std::endl;
        CurentNow::BaseTime();
        Minutes::Get(10000 * 2);
        half = HalfTimings(10000 * 2);
        half_1 = half / 2;

        if (half_1 != 0.0)
        {

            std::string s = AskQuestions<std::string>("Do You Want to Continue...");

            std::cout << s << std::endl;
        }

        BeepSound::BeepSounds();
        WriteFiles();
        break;
    case 30:
        std::cout << "You Have Chosen: " << picked << std::endl;
        CurentNow::BaseTime();
        Minutes::Get(15000 * 2);

        half = HalfTimings(15000 * 2);
        half_1 = half / 2;

        if (half_1 != 0.0)
        {

            std::cout << AskQuestions<std::string>("Do You Want to Continue...") << std::endl;
        }

        BeepSound::BeepSounds();
        WriteFiles();
        break;

    default:
        break;
    }

    ContinuedMenu();
    Sleeping(1000);

    for (auto TitleVersion : Get("v0.0.1", ""))
    {
        std::cout << TitleVersion.first << std::endl;
    }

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