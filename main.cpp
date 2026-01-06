#include<stdio.h>
#include<thread>

void Double(int num)
{
	num *= 2;
	printf("num * 2: %d\n", num);
}

void AddTwo(int num)
{
	num += 2;
	printf("num + 2: %d\n", num);
}

void SubtractTwo(int num)
{
	num -= 2;
	printf("num - 2; %d\n", num);
}

int main()
{
	int num = 3;
	std::thread th1(Double,num);
	std::thread th2(AddTwo,num);
	std::thread th3(SubtractTwo, num);

	th1.join();
	th2.join();
	th3.join();

	return 0;
}