#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distr(0, 15);

    const int size = 6;
    int rand_nums[size];

    int i, j, s;

    std::cout << "Array of random nums before sorting: \n| ";
    for (int &num: rand_nums) {
        num = distr(gen);
        std::cout << num << " | ";
    }
    std::cout << '\n';

    std::cout << "\nArray after sorting:\n|";

    int num_of_odd_nums = 0;
    for (int i = 0; i < size-1; i++) {
        if (rand_nums[i] % 2 == 1)
            num_of_odd_nums++;
    }

    int odd_nums[num_of_odd_nums];

    int num_of_even_nums = size - num_of_odd_nums;
    int even_nums[num_of_even_nums];

    for (int i = 0; i < num_of_odd_nums; ) {
        if (rand_nums[i] % 2 == 1) {
            even_nums[i] = rand_nums[i];
            i++;
        }
    }

    for (int i = 0; i < )

    for (int num : rand_nums)
        std::cout << num << " | ";

    std::cout << '\n';
    return 0;
}
