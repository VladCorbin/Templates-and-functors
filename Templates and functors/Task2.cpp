#include <iostream>
#include <vector>
#include <utility>  // для std::pair

template <typename T>
class table {
private:
    std::vector<std::vector<T>> data;  // внутренний контейнер: вектор векторов
    size_t rows;
    size_t cols;

public:
    // Конструктор: задаём количество строк и столбцов
    table(size_t num_rows, size_t num_cols)
        : rows(num_rows), cols(num_cols) {
        data.resize(rows, std::vector<T>(cols));
    }

    // Неконстантная версия operator[]: возвращает ссылку на строку (вектор)
    std::vector<T>& operator[](size_t row) {
        return data[row];
    }

    // Константная версия operator[]: возвращает константную ссылку на строку
    const std::vector<T>& operator[](size_t row) const {
        return data[row];
    }

    // Функция Size: возвращает пару (количество строк, количество столбцов)
    std::pair<size_t, size_t> Size() const {
        return { rows, cols };
    }
};

// Пример использования
int main() {
    // Создаём таблицу 2×3 типа int
    auto test = table<int>(2, 3);

    // Записываем значение в ячейку [0][0]
    test[0][0] = 4;

    // Читаем и выводим значение ячейки [0][0]
    std::cout << test[0][0] << std::endl;  // выводит: 4

    // Проверяем размер таблицы
    auto size = test.Size();
    std::cout << "Rows: " << size.first << ", Cols: " << size.second << std::endl;
    // выводит: Rows: 2, Cols: 3

    return 0;
}
