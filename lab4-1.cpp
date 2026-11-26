// Ввести n (1..20) рейсов. Для каждого в цикле for ввести отклонение от расписания в минутах от -10 до 180 (отрицательное значение — прибытие раньше). Вывести количество опоздавших рейсов, суммарные минуты опоздания (отрицательные не учитывать), самое большое опоздание и номер его рейса. Если опозданий нет, вывести максимум 0 и номер 0.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите количество рейсов (от 1 до 20): ";
    cin >> n;

    
    if (n < 1 || n > 20) {
        cout << "Ошибка ввода" << endl;
        return 0;
    }

    int lateCount = 0;  
    int totalDelay = 0;  
    int maxDelay = 0;    
    int maxFlight = 0;   

    
    for (int i = 1; i <= n; i++) {
        int deviation;
        cout << "Введите отклонение для рейса №" << i << " (от -10 до 180 мин): ";
        cin >> deviation;

        
        if (deviation < -10 || deviation > 180) {
            cout << "Ошибка ввода" << endl;
            return 0;
        }

        
        if (deviation > 0) {
            lateCount++;
            totalDelay += deviation;

            
            if (deviation > maxDelay) {
                maxDelay = deviation;
                maxFlight = i;
            }
        }
    }

    cout << "\nРезультаты:" << endl;
    cout << "Количество опоздавших рейсов: " << lateCount << endl;
    cout << "Суммарные минуты опоздания: " << totalDelay << endl;
    cout << "Самое большое опоздание: " << maxDelay << " мин." << endl;
    cout << "Номер рейса с самым большим опозданием: " << maxFlight << endl;

    return 0;
}
