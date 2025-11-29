// BatuhtinM_03_03.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Shop {
public:
    string name;
    int number;
    double hallArea;
    double storageArea;

    void input() {
        cout << "Название: ";
        cin >> name;
        cout << "Номер: ";
        cin >> number;
        cout << "Площадь торгового зала: ";
        cin >> hallArea;
        cout << "Площадь склада: ";
        cin >> storageArea;
    }

    void print() const {
        cout << "Название: "+name << "| Номер: "+number << "| Площадь зала: " << hallArea << "| Площадь склада: " << storageArea << endl;
    }
};
int main()
{
    setlocale(LC_ALL, "Russian");

    vector<Shop> shops;
    int choice;

    while (true) {
        cout << " 1-добавить магазин\n 2-сохранить в файл\n 3-сортировать по номеру\n 4-вывести\n 0-выход\n";
        cin >> choice;
        if (choice == 1) {
            Shop s;
            s.input();
            shops.push_back(s);
        }

        else if (choice == 2) {
            ofstream file("shops.txt");
            for (auto& s : shops)
                file << s.name << " " << s.number << " "
                << s.hallArea << " " << s.storageArea << "\n";
            file.close();
            cout << "Сохранено в shops.txt\n";
        }

        else if (choice == 3) {
            int mode;
            cout << "1 – по возрастанию, 2 – по убыванию: ";
            cin >> mode;
        }

        else if (choice == 4) {
            for (auto& s : shops) s.print();
        }

        else if (choice == 0) {
            break;
        }
        else {
            cout << "Некорректный ввод" << endl;
        }
    }
}

