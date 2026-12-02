// audio fun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// references
// https://www.youtube.com/watch?v=zOljIjBJvRI
// //https://learn.microsoft.com/en-us/previous-versions/dd743680(v=vs.85)
// date 3 sound track written by luca charlie mellor
//for audio
#include <Windows.h>
#include <mmsystem.h>
#include <iostream>
#include <string>
#pragma comment(lib, "winmm.lib")
int main()
{
    std::cout << "playing music\n\n";
    const WCHAR* filepath = TEXT("Date3.wav");
    PlaySound(filepath, NULL, SND_FILENAME | SND_ASYNC | SND_LOOP);
    std::string poop;
    std::cin >> poop;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
