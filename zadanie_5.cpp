
//https://www.codewars.com/kata/576bb71bbbcf0951d5000044

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
if (input.empty()) {
        return {};
    }

    int count_positives = 0;
    int sum_negatives = 0;

    for (int x : input) {
        if (x > 0) {
            count_positives++;
        } else if (x < 0) {
            sum_negatives += x;
        }
    }

    return {count_positives, sum_negatives};
}
