#include <iostream>
#include <string>
#include <windows.h>

using namespace std;
class Car {
private:
	string __brand;
	string __model;
	int __year;
	int __mileage;
public:
	Car() :
		__brand("Unknown"), __model("Unknown"),
		__year(2000), __mileage(0) {};
	Car(string brand, string model, int year, int mileage) :
		__brand(brand), __model(model),
		__year(year), __mileage(mileage) {
	};
	string get_brand() {
		return __brand;
	}
	string get_model() {
		return __model;
	}
	int get_year() {
		return __year;
	}
	int get_mileage() {
		return __mileage;
	}
	void PrintInfo() {
		cout << "Марка: " << get_brand() << ", ";
		cout << "Модель: " << get_model() << ", ";
		cout << "Год: " << get_year() << ", ";
		cout << "Пробег: " << get_mileage() << endl;
	}
	void drive(int km) {
		if (km > 0) {
			__mileage += km;
		}
		else {
			cout << "Ошибка: пробег должен быть положительным числом!" << endl;
		}
	}
	void set_brand(string brand) { __brand = brand; }
	void set_model(string model) { __model = model; }
	void set_year(int year) {
		if (year < 1886) {
			cout << "Ошибка ввода года выпуска автомобиля!"; return;
		}
		__year = year;
	}
	void set_mileage(int mileage) { 
		if (mileage < 0) {
			cout << "Ошибка ввода отрицательного числа!"; return;
		}
			__mileage = mileage; }


};
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Car car1;
	Car car2("Toyota", "Camry", 2020, 5000);

	car1.PrintInfo();
	car2.PrintInfo();
	car1.set_brand("Dodge");
	car1.set_model("Caravan");
	car1.set_year(2000);
	car1.set_mileage(500000);
	car2.drive(100);
	cout << "После увеличения пробега и ввода сеттеров: " << endl;
	car1.PrintInfo();
	car2.PrintInfo();

	



	return 0;
}