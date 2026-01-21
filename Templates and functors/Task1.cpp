#include <iostream>
#include <vector>
#include <type_traits>

// Первичная шаблонная функция: для скалярных типов (int, double и т. п.)
template <typename T>
T square(const T& value) {
    return value * value;
}

// Частичная специализация шаблона для std::vector
template <typename T>
std::vector<T> square(const std::vector<T>& vec) {
    std::vector<T> result;
    result.reserve(vec.size());  // оптимизируем: заранее выделяем память

    for (const T& element : vec) {
        result.push_back(square(element));  // используем ту же функцию square
    }

    return result;
}

// Утилита для вывода вектора (для удобства тестирования)
template <typename T>
void print_vector(const std::vector<T>& vec) {
    std::cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i];
        if (i < vec.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

int main() {
    // Тест 1: скаляр (целое число)
    int x = 4;
    std::cout << "[IN]: " << x << std::endl;
    std::cout << "[OUT]: " << square(x) << std::endl;

    // Тест 2: вектор целых чисел
    std::vector<int> v = { -1, 4, 8 };
    std::cout << "[IN]: ";
    print_vector(v);
    std::cout << std::endl;

    auto squared_v = square(v);
    std::cout << "[OUT]: ";
    print_vector(squared_v);
    std::cout << std::endl;

    return 0;
}
