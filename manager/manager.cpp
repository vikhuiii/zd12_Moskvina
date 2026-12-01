#include <iostream>
#include <string>
#include <windows.h>

//int MAX_PROCESSES = 50;

struct ProcessInfo {
    int type;
    DWORD id;
    HANDLE hProcess;
    HANDLE hTread;
};

void PrintName(int type) {
    switch (type) {
    case 1: { std::cout << "Taskmgr"; break; }
    case 2: { std::cout << "Ping"; break; }
    case 3: { std::cout << "Задание"; break; }
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");

    ProcessInfo processes[50];
    int prCount = 0;
    int choice;

    while (true) {
        std::cout << "1. Запустить Taskmgr\n";
        std::cout << "2. Запустить Ping\n";
        std::cout << "3. Запустить задание\n";
        std::cout << "4. Показать список процессов\n";
        std::cout << "5. Завершить процесс\n";
        std::cout << "6. Выход\n";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                wchar_t appName[] = L"taskmgr.exe";
                STARTUPINFO si;
                PROCESS_INFORMATION piApp;
                ZeroMemory(&si, sizeof(STARTUPINFO));
                si.cb = sizeof(STARTUPINFO);

                if (!CreateProcess(appName, NULL, NULL, NULL, FALSE,
                    CREATE_NEW_CONSOLE, NULL, NULL, &si, &piApp)) {
                    std::cout << "Ошибка запуска";
                    continue;
                }

                processes[prCount].type = 1;
                processes[prCount].id = piApp.dwProcessId;
                processes[prCount].hProcess = piApp.hProcess;
                processes[prCount].hTread = piApp.hThread;
                prCount++;

                break;
            }
            case 2: {
                wchar_t ip[64], params
                break;

            }


        }
           
        
    }

}

