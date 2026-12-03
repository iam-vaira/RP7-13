#include <concepts>
#include <iostream>
#include <ranges>
#include <vector>

template <typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

template <Numeric T>
std::vector<T> processData(const std::vector<T>& data)
{
    std::vector<T> result;

    auto pipeline = data
        | std::views::filter([](T value) {
            return value > 0;
        })
        | std::views::transform([](T value) {
            return value * 2;
        });

    for (T value : pipeline)
    {
        result.push_back(value);
    }

    return result;
}

int main()
{
    std::vector<int> data = {-5, 10, 20, -3, 15, 30};
    std::vector<int> result = processData(data);

    std::cout << "Original Data: ";
    for (int value : data)
    {
        std::cout << value << " ";
    }

    std::cout << "\nProcessed Data: ";
    for (int value : result)
    {
        std::cout << value << " ";
    }

    std::cout << std::endl;
    return 0;
}
