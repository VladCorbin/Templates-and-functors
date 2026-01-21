#include <iostream>
#include <vector>
#include <algorithm>  // для std::for_each

// Функтор для подсчёта суммы и количества чисел, делящихся на 3
class count_divisible_by_3 {
private:
    long long sum;   // сумма чисел, делящихся на 3
    size_t count;    // количество таких чисел

public:
    // Конструктор: инициализируем счётчики
    count_divisible_by_3() : sum(0), count(0) {}

    // Оператор () — вызывается для каждого элемента последовательности
    void operator()(int value) {
        if (value % 3 == 0) {
            sum += value;
            ++count;
        }
    }

    // Получить сумму
    long long get_sum() const {
        return sum;
    }

    // Получить количество
    size_t get_count() const {
        return count;
    }
};

int main() {
    // Пример входных данных
    std::vector<int> numbers = { 4, 1, 3, 6, 25, 54 };

    // Создаём функтор и обрабатываем вектор с помощью std::for_each
    count_divisible_by_3 counter = std::for_each(
        numbers.begin(),
        numbers.end(),
        count_divisible_by_3()
    );

    // Выводим результаты
    std::cout << "[OUT]: get_sum() = " << counter.get_sum() << std::endl;
    std::cout << "[OUT]: get_count() = " << counter.get_count() << std::endl;

    return 0;
}
