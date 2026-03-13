#include <iostream>
#include <cstring>
#include <windows.h>

class Slbv {
private:
	char name[50];
	int age;
	int sth;

public:
	Slbv() {
		strcpy_s(name, "Невідомо");
		age = 0;
		sth = 0;
	}

	Slbv(const char* n, int a, int s) {
		strcpy_s(name, n);
		age = a;
		sth = s;
	}

	Slbv(const Slbv& other) {
		strcpy_s(name, other.name);
		age = other.age;
		sth = other.sth;
	}

	void stName() {
		std::cout << "Введіть ім'я: ";
		std::cin >> name;
	}

	void stAge() {
		std::cout << "Введіть вік: ";
		std::cin >> age;
	}

	void stSth() {
		std::cout << "Введіть стаж: ";
		std::cin >> sth;
	}

	void printInfo() {
		std::cout << "Ім'я: " << name << std::endl;
		std::cout << "Вік: " << age << std::endl;
		std::cout << "Стаж: " << sth << std::endl;
		std::cout << "-------------------------------" << std::endl;
	}
};

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Slbv s1;

	s1.stName();
	s1.stAge();
	s1.stSth();

	std::cout << "\nІнформація про службовця 1: \n";
	s1.printInfo();

	Slbv s2("Іван", 40, 15);
	
	std::cout << "\nІнформація про службовця 2: \n";
	s2.printInfo();

	Slbv s3 = s2;

	std::cout << "\nІнформація про службовця 3 (копія): \n";
	s3.printInfo();

	return 0;
}