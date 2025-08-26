#include "sumvector.hpp"

void sum_vector(std::vector<int> v1, std::vector<int> v2, std::vector<int>& v3, int indexStart, int indexEnd)
{
	if (indexEnd == 0)
	{
		indexEnd = static_cast<int>(v1.size() - 1);
	}
	for (int index{ indexStart }; index <= indexEnd; ++index)
	{
		v3.push_back(v1[index] + v2[index]);
	}
}

void threads1(int n)
{
	std::vector<int> v1(n, 1);
	std::vector<int> v2(n, 1);
	std::vector<int> v3;
	sum_vector(v1, v2, v3, 0, 0);
}

void threads2(int n)
{
	std::vector<int> v1(n, 1);
	std::vector<int> v2(n, 1);
	std::vector<int> v3;

	std::thread th1(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), 0, static_cast<int>(v1.size() / 2 - 1));
	std::thread th2(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 2), 0);
	th1.join();
	th2.join();
}

void threads3(int n)
{
	std::vector<int> v1(n, 1);
	std::vector<int> v2(n, 1);
	std::vector<int> v3;

	std::thread th1(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), 0, static_cast<int>(v1.size() / 4 - 1));
	std::thread th2(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 4), static_cast<int>(v1.size() / 4 * 2 - 1));
	std::thread th3(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 4 * 2), static_cast<int>(v1.size() / 4 * 3 - 1));
	std::thread th4(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 4 * 3), 0);
	th1.join();
	th2.join();
	th3.join();
	th4.join();
}

void threads4(int n)
{
	std::vector<int> v1(n, 1);
	std::vector<int> v2(n, 1);
	std::vector<int> v3;

	std::thread th1(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), 0, static_cast<int>(v1.size() / 8 - 1));
	std::thread th2(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8), static_cast<int>(v1.size() / 8 * 2 - 1));
	std::thread th3(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 2), static_cast<int>(v1.size() / 8 * 3 - 1));
	std::thread th4(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 3), static_cast<int>(v1.size() / 8 * 4 - 1));
	std::thread th5(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 4), static_cast<int>(v1.size() / 8 * 5 - 1));
	std::thread th6(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 5), static_cast<int>(v1.size() / 8 * 6 - 1));
	std::thread th7(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 6), static_cast<int>(v1.size() / 8 * 7 - 1));
	std::thread th8(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 8 * 7), 0);
	th1.join();
	th2.join();
	th3.join();
	th4.join();
	th5.join();
	th6.join();
	th7.join();
	th8.join();
}

void threads5(int n)
{
	std::vector<int> v1(n, 1);
	std::vector<int> v2(n, 1);
	std::vector<int> v3;

	std::thread th1(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), 0, static_cast<int>(v1.size() / 8 - 1));
	std::thread th2(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16), static_cast<int>(v1.size() / 16 * 2 - 1));
	std::thread th3(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 2), static_cast<int>(v1.size() / 16 * 3 - 1));
	std::thread th4(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 3), static_cast<int>(v1.size() / 16 * 4 - 1));
	std::thread th5(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 4), static_cast<int>(v1.size() / 16 * 5 - 1));
	std::thread th6(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 5), static_cast<int>(v1.size() / 16 * 6 - 1));
	std::thread th7(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 6), static_cast<int>(v1.size() / 16 * 7 - 1));
	std::thread th8(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 7), static_cast<int>(v1.size() / 16 * 8 - 1));
	std::thread th9(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 8), static_cast<int>(v1.size() / 16 * 9 - 1));
	std::thread th10(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 9), static_cast<int>(v1.size() / 16 * 10 - 1));
	std::thread th11(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 10), static_cast<int>(v1.size() / 16 * 11 - 1));
	std::thread th12(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 11), static_cast<int>(v1.size() / 16 * 12 - 1));
	std::thread th13(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 12), static_cast<int>(v1.size() / 16 * 13 - 1));
	std::thread th14(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 13), static_cast<int>(v1.size() / 16 * 14 - 1));
	std::thread th15(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 14), static_cast<int>(v1.size() / 16 * 15 - 1));
	std::thread th16(sum_vector, std::ref(v1), std::ref(v2), std::ref(v3), static_cast<int>(v1.size() / 16 * 15), 0);
	th1.join();
	th2.join();
	th3.join();
	th4.join();
	th5.join();
	th6.join();
	th7.join();
	th8.join();
	th9.join();
	th10.join();
	th11.join();
	th12.join();
	th13.join();
	th14.join();
	th15.join();
	th16.join();
}