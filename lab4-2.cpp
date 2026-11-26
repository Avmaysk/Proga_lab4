// Через while принимать массу багажа в целых килограммах до -1. Допустимы значения 0..50; остальные игнорировать. За каждый килограмм сверх 20 взимается 4 условные единицы. Найти общий сбор, количество мест с доплатой и наибольшую доплату за одно место. Если багажа нет, все результаты равны 0.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int weight;
    int totalFee = 0;        
    int paidCount = 0;        
    int maxFee = 0;          

    cout << "Вводите массу багажа (от 0 до 50 кг). Для завершения введите -1:" << endl;
    cin >> weight;

   
    while (weight != -1) {
        
        if (weight >= 0 && weight <= 50) {
          
            if (weight > 20) {
                int fee = (weight - 20) * 4;
                totalFee += fee;
                paidCount++;

                
                if (fee > maxFee) {
                    maxFee = fee;
                }
            }
        }
       
        cin >> weight;
    }

   
    cout << "\nРезультаты:" << endl;
    cout << "Общий сбор: " << totalFee << " у.е." << endl;
    cout << "Количество мест с доплатой: " << paidCount << endl;
    cout << "Наибольшая доплата за одно место: " << maxFee << " у.е." << endl;

    return 0;
}
