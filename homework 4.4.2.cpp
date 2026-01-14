// homework 4.4.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>


void print_dynamic_array(int* arr, int l_size, int f_size) {
    for (int i = 0; i < f_size; i++) {
        if (i < l_size) {
            std::cout << arr[i];
        }
        else {
            std::cout << "_";
        }

        if (i < f_size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int* append_to_dynamic_array(int* arr, int& l_size, int& f_size, int new_element) {
    if (l_size < f_size) {
        arr[l_size] = new_element;
        l_size++;
        return arr;
    }
    else {
        int new_actual_size = f_size * 2;
        int* new_arr = new int[new_actual_size];

        for (int i = 0; i < l_size; i++) {
            new_arr[i] = arr[i];
        }

        new_arr[l_size] = new_element;
        l_size++;

        delete[] arr;

        f_size = new_actual_size;

        return new_arr;
    }
}

int main() {
    setlocale(LC_ALL, "RUS");

    int f_size, l_size;

    std::cout << "Введите фактический размер массива: ";
    std::cin >> f_size;

    std::cout << "Введите логический размер массива: ";
    std::cin >> l_size;

    if (l_size > f_size) {
        std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        return 1;
    }

    int* arr = new int[f_size];

    for (int i = 0; i < l_size; i++) {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    std::cout << "Динамический массив: ";
    print_dynamic_array(arr, l_size, f_size);

    int new_element;
    while (true) {
        std::cout << "Введите элемент для добавления: ";
        std::cin >> new_element;

        if (new_element == 0) {
            break;
        }
        arr = append_to_dynamic_array(arr, l_size, f_size, new_element);

        std::cout << "Динамический массив: ";
        print_dynamic_array(arr, l_size, f_size);
    }

    std::cout << "Спасибо! Ваш массив: ";
    print_dynamic_array(arr, l_size, f_size);

    delete[] arr;

    return 0;
}