// ConsoleApplication4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <iterator>
#include <list>
using namespace std;
int main(){
	list<int>numbers{ 1, 2, 3 };
	int index = 1;
	auto it = numbers.begin();
	advance(it, index);
	int element = *it;
	cout << *it;
}


