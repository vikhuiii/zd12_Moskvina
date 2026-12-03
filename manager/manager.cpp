#include <iostream>
#include <string>
#include <windows.h>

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

    do {
        std::cout << "1. Запустить Taskmgr\n";
        std::cout << "2. Запустить Ping\n";
        std::cout << "3. Запустить задание\n";
        std::cout << "4. Показать список процессов\n";
        std::cout << "5. Завершить процесс\n";
        std::cout << "6. Выход\n";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                wchar_t appName[] = L"C:\\Windows\\System32\\taskmgr.exe";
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
                wchar_t appName[] = L"C:\\Windows\\System32\\ping.exe";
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
            case 3: {
                int start, end;
                std::cout << "Введите начало\n";
                std::cin >> start;
                std::cout << "Введите конец\n";
                std::cin >> end;

                wchar_t appName[] = L"C:\\moskv\\zd12_Moskvina\\manager\\x64\\Debug\\zd12_Moskvina.exe";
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
            case 4: {
                int online = 0;
                for (int i = 0;i < prCount;i++) {
                    std::cout << "Процесс " << processes[i].id << ": ";
                    PrintName(processes[i].type);
                    std::cout << "; ";
                    DWORD result = WaitForSingleObject(processes[i].hProcess, 0);

                    std::cout << std::endl;

                }
                break;
            }
            case 5: {
                std::cout << "Введите id процесса\n";
                int idP;
                std::cin >> idP;

                for (int i = 0; i < prCount;i++) {
                    if (idP == processes[i].id) TerminateProcess(processes[i].hProcess, 0);
                }
            }
            case 6: {
                for (int i = 0; i < prCount;i++) {
                    WaitForSingleObject(processes[i].hProcess, INFINITE);
                    CloseHandle(processes[i].hTread);
                    CloseHandle(processes[i].hProcess);
                }

                break;
            }
        }  
        
    }while (true);

}

