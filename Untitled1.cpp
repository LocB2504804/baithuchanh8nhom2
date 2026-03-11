#include <iostream>
#include <iomanip>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

int main() {
    while (true) {
        // L?y th?i gian hi?n t?i
        time_t now = time(0);
        tm *ltm = localtime(&now);

        // Xóa màn hình (Windows: system("cls"), Linux/Mac: system("clear"))
        system("cls");

        cout << "===== DONG HO =====" << endl;
        cout << setfill('0')
             << setw(2) << ltm->tm_hour << ":"
             << setw(2) << ltm->tm_min << ":"
             << setw(2) << ltm->tm_sec << endl;

        // Ch? 1 giây
        this_thread::sleep_for(chrono::seconds(1));
    }

    return 0;
}
