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
    const int num_of_even_nums = size - num_of_odd_nums;
    int even_nums[num_of_even_nums];

    for (int i = 0, int k = 0; i < num_of_odd_nums; i++) {
        if (rand_nums[i] % 2 == 1) {
            odd_nums[k] = rand_nums[i];
            k++;
        }
    }
    // sorting array of odd nums
    for (int i =1; i <= num_of_odd_nums-1; i++) {
        for (int j=0; j < num_of_odd_nums-1; j++) {
            if (odd_nums[j] > odd_nums[j+1]) {
                s = odd_nums[j+1];
                odd_nums[j+1] = odd_nums[j];
                odd_nums[j] = s;
            }
        }
    }

    for (int i = 0, int k = 0; i < num_of_even_nums; i++) {
        if (rand_nums[i] % 2 == 0) {
            even_nums[k] = rand_nums[i];
            k++;
        }
    }
    // sorting array of even nums
    for (int i=1; i <= num_of_even_nums-1; i++) {
        for (int j=0; j < num_of_even_nums-1; j++) {
            if (even_nums[j] > even_nums[j+1]) {
                s = even_nums[j+1];
                even_nums[j+1] = even_nums[j];
                even_nums[j] = s;
            }
        }
    }

    for (int i=0; i < num_of_odd_nums; i++) {
        rand_nums[i] = odd_nums[i];
    }

    for (int i = num_of_even_nums, int k = 0; i < size; i++, k++) {
        rand_nums[i] = even_nums[k];
    }

    for (int num : rand_nums)
        std::cout << num << " | ";

    std::cout << '\n';
    return 0;
}
