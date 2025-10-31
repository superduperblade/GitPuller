#include <iostream>
#include <thread>
#include <chrono>
#include "FIleHandler.h"
#include "Scanner.h"
using namespace std;

int main()
{
    FileHandler fHandler;
    string workingDir = fHandler.getWorkingDirectory();

    cout << "Current working dir is: << " << workingDir << endl;
    Scanner scanner(workingDir);

    while(true){

        scanner.scan();

        cout << "looping..." << endl;
        std::this_thread::sleep_for(std::chrono::seconds(120)); //temp for now
    }
}
