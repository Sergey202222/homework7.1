#include "operator.hpp"
#include <thread>
#include <chrono>
#include <iostream>

using namespace std::chrono_literals;
void operator1(int& client, int clients)
{
	for (int iclient{}; iclient < clients; ++iclient)
	{
		std::this_thread::sleep_for(1s);
		++client;
		std::cout << client << ' ';
	}
}

void operator2(int& client, int clients)
{
	for (int iclient{}; iclient < clients; ++iclient)
	{
		std::this_thread::sleep_for(2s);
		--client;
		std::cout << client << ' ';
	}
}