// Ввести количество мест багажа k (1..3). С помощью do-while просить ввести k масс (1..10 кг каждая), пока все массы не окажутся корректными и их общая масса не превысит 20 кг. Если хотя бы одно условие нарушено, повторять ввод всего набора с первой массы. Вывести принятую суммарную массу и оставшийся лимит.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int k;
    cout << "Введите количество мест багажа k (1..3): ";
    cin >> k;


    if (k < 1 || k > 3) {
        cout << "Ошибка ввода" << endl;
        return 0;
    }

    int totalWeight;
    bool isValid;


    do {
        totalWeight = 0;
        isValid = true;

        cout << "Введите " << k << " масс багажа (от 1 до 10 кг каждая, сумма не более 20 кг):" << endl;


        for (int i = 1; i <= k; i++) {
            int weight;
            cin >> weight;


            if (weight < 1 || weight > 10) {
                isValid = false;
            }
            totalWeight += weight;
        }


        if (totalWeight > 20) {
            isValid = false;
        }

        if (!isValid) {
            cout << "Условия нарушены! Повторите ввод всего набора с первой массы." << endl;
        }

    } while (!isValid);


    cout << "\nРезультаты:" << endl;
    cout << "Принятая суммарная масса: " << totalWeight << " кг" << endl;
    cout << "Оставшийся лимит: " << 20 - totalWeight << " кг" << endl;

    return 0;
}
