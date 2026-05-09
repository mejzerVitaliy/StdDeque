#include <iostream>
#include <queue>

int main()
{
    /* Конструктори
    1. queue() - конструктор за замовчуванням.
    2. queue(const Alloc& alloc) - конструктор за замовчуванням з вказаним алокатором.

    3. queue(const std::queue<T>& other) - конструктор копії.
    4. queue(const std::deque<T>& other) - конструктор копії deque.
    5. queue(const std::queue<T>& other, const Alloc& alloc) - конструктор копії з вказаним алокатором.
    6. queue(const std::deque<T>& other, const Alloc& alloc) - конструктор копії deque з вказаним алокатором.

    7. queue(std::queue<T>&& other) - конструктор переміщення.
    8. queue(std::deque<T>&& other) - конструктор переміщення deque.
    9. queue(std::queue<T>&& other, const Alloc& alloc) - конструктор переміщення з вказаним алокатором.
    10. queue(std::deque<T>&& other, const Alloc& alloc) - конструктор переміщення deque з вказаним алокатором.

                             Важливо

    Примітка: Оскільки std::queue зазвичай будується на базі іншого контейнера — зазвичай std::deque, то конструктори
    std::queue фактично обгортають методи std::deque.

                             Методи

    1. bool empty() const - повертає true, якщо об'єкт queue порожній, і false, якщо не порожній.
    2. void push(const T& value) - додає елемент в кінець черги.
    3. void push(T&& value) - додає елемент в кінець черги (переміщення).
    4. T& front() - повертає посилання на перший елемент черги.
       const T& front() const - повертає константне посилання на перший елемент черги.

    5. T& back() - повертає посилання на останній елемент черги.
       const T& back() const - повертає константне посилання на останній елемент черги.

    6. void pop() - видаляє перший елемент з черги (принцип FIFO).

    7. size_t size() const - повертає розмір черги.

    8. void swap(std::queue<T>& other) - міняє вміст двох черг.

    9. const std::deque<T>& Get_Container() const - повертає посилання на внутрішній контейнер.

    10. void operator=(const std::queue<T>& other) - оператор копіювання, копіює елементи іншої черги.
        void operator=(std::queue<T>&& other) - оператор переміщення, переміщує елементи іншої черги.

                             Функції

    1. bool operator==(const std::queue<T>& s1, const std::queue<T>& s2) - рівність 2 черг (всі елементи однакові).
    2. bool operator>(const std::queue<T>& s1, const std::queue<T>& s2) - більше (реалізовано в C++20).
    3. bool operator>=(const std::queue<T>& s1, const std::queue<T>& s2) - більше або рівно (реалізовано в C++20).
    4. bool operator<(const std::queue<T>& s1, const std::queue<T>& s2) - менше (реалізовано в C++20).
    5. bool operator<=(const std::queue<T>& s1, const std::queue<T>& s2) - менше або рівно (реалізовано в C++20).
    6. bool operator!=(const std::queue<T>& s1, const std::queue<T>& s2) - не дорівнює (реалізовано в C++20).

    7. std::compare_three_way_result_t<Container> operator<=>(const std::queue<T>& s1, const std::queue<T>& s2)
    - це універсальний оператор порівняння <=> (який замінює більшість операторів у C++20).

    8. void swap(std::queue<T>& s1, std::queue<T>& s2) - міняє місцями вміст черг. */

    // --- Приклад ---

    std::queue<int> queue;

    for (int number = 0; number < 5; number++)
    {
        queue.push(number);
    }

    for (size_t i = 0; !queue.empty(); i++)
    {
        int value = queue.front();
        queue.pop();
        std::cout << value << " ";
    }
    std::cout << std::endl;

    if (queue.empty())
    {
        std::cout << "Queue is empty.\n";
    }
}