#include <iostream>

const int SIZE = 5;

// Task 1
template <class T>
class Queue {
    T data[SIZE];
    int count = 0;

public:
    bool IsEmpty() {
        return count == 0;
    }

    bool IsFull() {
        return count == SIZE;
    }

    void Enqueue(T value) {
        if (IsFull()) {
            std::cout << "Queue is full" << std::endl;
            return;
        }

        data[count] = value;
        count++;
    }

    void Dequeue() {
        if (IsEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return;
        }

        for (int i = 0; i < count - 1; i++) {
            data[i] = data[i + 1];
        }
        count--;
    }

    void Show() {
        for (int i = 0; i < count; i++) {
            std::cout << data[i] << " ";
        }
        std::cout << std::endl;
    }
};

// Task 2
class IntPriorityQueue {
    int data[SIZE];
    int priorities[SIZE];
    int count = 0;

public:
    bool IsEmpty() {
        return count == 0;
    }

    bool IsFull() {
        return count == SIZE;
    }

    void InsertWithPriority(int value, int priority) {
        if (IsFull()) {
            std::cout << "Queue is full" << std::endl;
            return;
        }

        int i = count;
        while (i > 0 && priorities[i - 1] < priority) {
            data[i] = data[i - 1];
            priorities[i] = priorities[i - 1];
            i--;
        }

        data[i] = value;
        priorities[i] = priority;
        count++;
    }

    void PullHighestPriorityElement() {
        if (IsEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return;
        }

        for (int i = 0; i < count - 1; i++) {
            data[i] = data[i + 1];
            priorities[i] = priorities[i + 1];
        }
        count--;
    }

    int Peek() {
        if (IsEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return 0;
        }
        return data[0];
    }

    void Show() {
        for (int i = 0; i < count; i++) {
            std::cout << data[i] << " Priority: " << priorities[i] << std::endl;
        }
    }
};

// Task 3
template <class T>
class PriorityQueue {
    T data[SIZE];
    int priorities[SIZE];
    int count = 0;

public:
    bool IsEmpty() {
        return count == 0;
    }

    bool IsFull() {
        return count == SIZE;
    }

    void InsertWithPriority(T value, int priority) {
        if (IsFull()) {
            std::cout << "Queue is full" << std::endl;
            return;
        }

        int i = count;
        while (i > 0 && priorities[i - 1] < priority) {
            data[i] = data[i - 1];
            priorities[i] = priorities[i - 1];
            i--;
        }

        data[i] = value;
        priorities[i] = priority;
        count++;
    }

    void PullHighestPriorityElement() {
        if (IsEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return;
        }

        for (int i = 0; i < count - 1; i++) {
            data[i] = data[i + 1];
            priorities[i] = priorities[i + 1];
        }
        count--;
    }

    T Peek() {
        if (IsEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return T();
        }
        return data[0];
    }

    void Show() {
        for (int i = 0; i < count; i++) {
            std::cout << data[i] << " Priority: " << priorities[i] << std::endl;
        }
    }
};

int main() {
    std::cout << "Task 1" << std::endl;
    Queue<int> q1;
    q1.Enqueue(10);
    q1.Enqueue(20);
    q1.Enqueue(30);
    q1.Show();
    q1.Dequeue();
    q1.Show();

    std::cout << "Task 2" << std::endl;
    IntPriorityQueue q2;
    q2.InsertWithPriority(10, 1);
    q2.InsertWithPriority(20, 3);
    q2.InsertWithPriority(30, 2);
    q2.Show();
    std::cout << "First: " << q2.Peek() << std::endl;
    q2.PullHighestPriorityElement();
    q2.Show();

    std::cout << "Task 3" << std::endl;
    PriorityQueue<char> q3;
    q3.InsertWithPriority('A', 1);
    q3.InsertWithPriority('B', 2);
    q3.Show();
    std::cout << "First: " << q3.Peek() << std::endl;
    q3.PullHighestPriorityElement();
    q3.Show();

    return 0;
}
