#include <iostream>
#include <random>


int main() {
    const int border = 5;
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(0, border); // random num between 0 and 10

    const int size = border; // size of array
    int rand_nums[size];
    int over_turned_arr[size];

    std::cout << "Array of random nums before overturning:\n| ";
    for (int &num : rand_nums) {
        num = distr(gen); // generate random num between 0..10
        std::cout << num << " | ";
    }
    std::cout << '\n';

    std::cout << "\nArray after overturning:\n| ";
    int i, t;
    for (i = size-1, t = 0; i >= 0; i--, t++) {
        over_turned_arr[t] = rand_nums[i];
    }

    // printing overturning array
    for (int num : over_turned_arr) {
        std::cout << num << " | ";
    }
    std::cout << '\n';

    return 0;
}
