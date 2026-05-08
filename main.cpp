#include <iostream>
#include <array>
#include <algorithm>

void printArray(std::array<int, 10> my_array) {
    for (int i = 0; i < 10; i++) {
        std::cout << my_array[i] << " ";
    }
}

int main()
{
    std::array<int, 10> my_numbers{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};

    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (no third argument):" << std::endl;
    printArray(my_numbers);
    std::sort(my_numbers.begin(), my_numbers.end());
    std::cout << std::endl  << "After sorting:" << std::endl;
    printArray(my_numbers);
    std::cout << std::endl << "=============================================" << std::endl;

    std::array<int, 10> my_numbers2{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (std::greater<int>):" << std::endl;
    printArray(my_numbers2);
    std::sort(my_numbers2.begin(), my_numbers2.end(), std::greater<int>());
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers2);
    std::cout << std::endl << "=============================================" << std::endl;

    std::array<int, 10> my_numbers3{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (std::less<int>):" << std::endl;
    printArray(my_numbers3);
    std::sort(my_numbers3.begin(), my_numbers3.end(), std::less<int>());
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers3);
    std::cout << std::endl << "=============================================" << std::endl;

    std::array<int, 10> my_numbers4{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (lambda a > b):" << std::endl;
    printArray(my_numbers4);
    std::sort(my_numbers4.begin(), my_numbers4.end(), [](int a, int b)
              { return a > b; });
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers4);
    std::cout << std::endl << "=============================================" << std::endl;

    std::array<int, 10> my_numbers5{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (lambda a < b):" << std::endl;
    printArray(my_numbers5);
    std::sort(my_numbers5.begin(), my_numbers5.end(), [](int a, int b)
              { return a < b; });
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers5);
    std::cout << std::endl << "=============================================" << std::endl;

    struct
    {
        bool operator()(int a, int b) const { return a < b; }
    } custom_less;

    std::array<int, 10> my_numbers6{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (custom_less):" << std::endl;
    printArray(my_numbers6);
    std::sort(my_numbers6.begin(), my_numbers6.end(), custom_less);
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers6);
    std::cout << std::endl << "=============================================" << std::endl;


    struct
    {
        bool operator()(int a, int b) const { return a > b; }
    } custom_greater;

    std::array<int, 10> my_numbers7{5, 7, 4, 2, 8, 6, 1, 9, 0, 3};
    std::cout << std::endl << "=============================================" << std::endl;
    std::cout << "Before sorting (custom_greater):" << std::endl;
    printArray(my_numbers7);
    std::sort(my_numbers7.begin(), my_numbers7.end(), custom_greater);
    std::cout << std::endl << "After sorting:" << std::endl;
    printArray(my_numbers7);
    std::cout << std::endl << "=============================================" << std::endl;
}