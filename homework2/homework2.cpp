#include "sumvector.hpp"
#include <iostream>
#include <chrono>

int main()
{
    setlocale(LC_ALL, "rus");
    std::cout << std::thread::hardware_concurrency() << std::endl;

    auto begin1 = std::chrono::steady_clock::now();
    threads1(1000);
    auto end1 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s1 = end1 - begin1;

    auto begin2 = std::chrono::steady_clock::now();
    threads1(10000);
    auto end2 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s2 = end2 - begin2;

    auto begin3 = std::chrono::steady_clock::now();
    threads1(100000);
    auto end3 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s3 = end3 - begin3;

    auto begin4 = std::chrono::steady_clock::now();
    threads1(1000000);
    auto end4 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s4 = end4 - begin4;


    auto begin5 = std::chrono::steady_clock::now();
    threads2(1000);
    auto end5 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s5 = end5 - begin5;

    auto begin6 = std::chrono::steady_clock::now();
    threads2(10000);
    auto end6 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s6 = end6 - begin6;

    auto begin7 = std::chrono::steady_clock::now();
    threads2(100000);
    auto end7 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s7 = end7 - begin7;

    auto begin8 = std::chrono::steady_clock::now();
    threads2(1000000);
    auto end8 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s8 = end8 - begin8;

    auto begin9 = std::chrono::steady_clock::now();
    threads3(1000);
    auto end9 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s9 = end9 - begin9;

    auto begin10 = std::chrono::steady_clock::now();
    threads3(10000);
    auto end10 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s10 = end10 - begin10;

    auto begin11 = std::chrono::steady_clock::now();
    threads3(100000);
    auto end11 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s11 = end11 - begin11;

    auto begin12 = std::chrono::steady_clock::now();
    threads3(1000000);
    auto end12 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s12 = end12 - begin12;

    auto begin13 = std::chrono::steady_clock::now();
    threads4(1000);
    auto end13 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s13 = end13 - begin13;

    auto begin14 = std::chrono::steady_clock::now();
    threads4(10000);
    auto end14 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s14 = end14 - begin14;

    auto begin15 = std::chrono::steady_clock::now();
    threads4(100000);
    auto end15 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s15 = end15 - begin15;

    auto begin16 = std::chrono::steady_clock::now();
    threads4(1000000);
    auto end16 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s16 = end16 - begin16;

    auto begin17 = std::chrono::steady_clock::now();
    threads5(1000);
    auto end17 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s17 = end17 - begin17;

    auto begin18 = std::chrono::steady_clock::now();
    threads5(10000);
    auto end18 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s18 = end18 - begin18;

    auto begin19 = std::chrono::steady_clock::now();
    threads5(100000);
    auto end19 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s19 = end19 - begin19;

    auto begin20 = std::chrono::steady_clock::now();
    threads5(1000000);
    auto end20 = std::chrono::steady_clock::now();
    std::chrono::duration<double, std::milli> elapsed_s20 = end20 - begin20;

    std::cout << "\t1000\t     10000\t     100000\t     1000000\n";
    std::cout << "1 потоков " << elapsed_s1.count() << "s    " << elapsed_s2.count() << "s        " << elapsed_s3.count() << "s          " << elapsed_s4.count() << 's' << std::endl;
    std::cout << "2 потоков " << elapsed_s5.count() << "s    " << elapsed_s6.count() << "s        " << elapsed_s7.count() << "s          " << elapsed_s8.count() << 's' << std::endl;
    std::cout << "4 потоков " << elapsed_s9.count() << "s    " << elapsed_s10.count() << "s        " << elapsed_s11.count() << "s          " << elapsed_s12.count() << 's' << std::endl;
    std::cout << "8 потоков " << elapsed_s13.count() << "s    " << elapsed_s14.count() << "s        " << elapsed_s15.count() << "s          " << elapsed_s16.count() << 's' << std::endl;
    std::cout << "16 потоков " << elapsed_s17.count() << "s    " << elapsed_s18.count() << "s        " << elapsed_s19.count() << "s          " << elapsed_s20.count() << 's' << std::endl;
    return EXIT_SUCCESS;
}