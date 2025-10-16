// 3x + 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <string>
#include <cmath> 
#include <thread>



const int threadNum = 10;
std::thread threads[threadNum];
int higher = 0;


void calc(int offset, int multiple)
{
    int number = 0;
    uint64_t e = 0;
    for (uint64_t a = offset; a < 18446744073709551614; a += multiple)
    {
        number = 0;
        e = a;
        while (e != 1) {
            if ((e % 2) == 0) {
                e = e / 2;
            }
            else {
                e = (e * 3) + 1;
            }
            number += 1;
        }
        if (higher < number) {
            higher = number;
            uint64_t index_higher = a;
            std::cout << std::to_string(index_higher) << "  " << std::to_string(higher) << "\n";
        }
        a++;
    }
}

int main() {

    std::cout << "Hello!\n";
    
    for (int i = 0; i < threadNum; i++)
    {
        threads[i] = std::thread(calc, i, threadNum);
    }
    std::cout << "bob"
        << "\n";
    for (int i = 0; i < threadNum; i++)
    {
        threads[i].join();
    }
}
