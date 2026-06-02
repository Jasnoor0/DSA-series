#include <iostream>
using namespace std;

int main()
{
    cout << "🌸 Welcome Princess 🌸" << endl;
    cout << "🔮 Fortune Teller Game 🔮" << endl;

    string name;

    cout << "Enter your name: ";
    cin >> name;

    cout << "🌸 Welcome " << name << " 🌸" << endl;

    int choice;

    cout << "Choose a number (1-5): ";
    cin >> choice;

    if(choice == 1)
    {
        cout << "\n✨ Your Fortune ✨\n";
        cout << "🌷 Lucky coding day!";
    }
    else if(choice == 2)
    {
        cout << "\n✨ Your Fortune ✨\n";
        cout << "🍦 Ice cream is waiting for you!";
    }
    else if(choice == 3)
    {
        cout << "\n✨ Your Fortune ✨\n";
        cout << "💻 Today you will learn something new!";
    }
    else if(choice == 4)
    {
        cout << "\n✨ Your Fortune ✨\n";
        cout << "💕 A good surprise is coming!";
    }
    else if(choice == 5)
    {
        cout << "\n✨ Your Fortune ✨\n";
        cout << "🎀 Anime time is near!";
    }
    else
    {
        cout << "❌ Wrong number!";
    }

    return 0;
}