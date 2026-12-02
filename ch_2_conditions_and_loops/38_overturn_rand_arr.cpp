#include <iostream>
#include <random>


int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(0, 10); // random num between 0 and 10

    const int size = 10; // size of array
    int rand_nums[size];

    int i, t;

    std::cout << "Array of random nums before overturning:\n| ";
    for (int &num : rand_nums) {
        num = distr(gen); // generate random num between 0..10
        std::cout << num << " | ";
    }
    std::cout << '\n';

    std::cout << "\nArray after overturning:\n| ";
    for (int j=0; j<size; j++) {
        for (i=0; i < size; i++) {
            t = rand_nums[i+1];
            rand_nums[i+1] = rand_nums[i];
            rand_nums[i] = t;
        }
    }

    // printing overturning array
    for (int num : rand_nums) {
        std::cout << num << " | ";
    }
    std::cout << '\n';

    return 0;
}
