#include <iostream>
#include <ctime>
using namespace std;

class Array {
private:
    long* arr;
    int size;

public:
    Array() {
        this->size = 0;
        this->arr = nullptr;
    }

    Array(int size) {
        this->size = size;
        arr = new long[size];

        for (int i = 0; i < size; i++)
            arr[i] = 0;
    }

    Array(const Array& other) {
        this->size = other.size;
        this->arr = new long[size];

        for (int i = 0; i < size; i++)
            this->arr[i] = other.arr[i];
    }

    ~Array() {
        delete[] arr;
    }

    void FillRandom() {
        if (size == 0) return;

        for (int i = 0; i < size; i++)
            arr[i] = rand() % 100;
    }

    void FillKeyboard() {
        for (int i = 0; i < size; i++) {
            cout << "arr[" << i << "] = ";
            cin >> arr[i];
        }
    }

    void Print() {
        if (size == 0) {
            cout << "Масив порожній\n";
            return;
        }

        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";

        cout << endl;
    }

    void Add(long value) {

        long* temp = new long[size + 1];

        for (int i = 0; i < size; i++)
            temp[i] = arr[i];

        temp[size] = value;

        delete[] arr;

        arr = temp;
        size++;
    }

    void RemoveAt(int index) {

        if (index < 0 || index >= size) {
            cout << "Невірний індекс\n";
            return;
        }

        long* temp = new long[size - 1];

        for (int i = 0, j = 0; i < size; i++) {
            if (i != index)
                temp[j++] = arr[i];
        }

        delete[] arr;
        arr = temp;
        size--;
    }

    void RemoveValue(long value) {

        for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                RemoveAt(i);
                return;
            }
        }

        cout << "Значення не знайдено\n";
    }

    void SortAsc() {

        for (int i = 0; i < size - 1; i++)
            for (int j = 0; j < size - i - 1; j++)
                if (arr[j] > arr[j + 1])
                    swap(arr[j], arr[j + 1]);
    }

    void SortDesc() {

        for (int i = 0; i < size - 1; i++)
            for (int j = 0; j < size - i - 1; j++)
                if (arr[j] < arr[j + 1])
                    swap(arr[j], arr[j + 1]);
    }

    long Min() {
        if (size == 0) return 0;

        long min = arr[0];

        for (int i = 1; i < size; i++)
            if (arr[i] < min)
                min = arr[i];

        return min;
    }

    long Max() {
        if (size == 0) return 0;

        long max = arr[0];

        for (int i = 1; i < size; i++)
            if (arr[i] > max)
                max = arr[i];

        return max;
    }

    double Average() {

        if (size == 0) return 0;

        long sum = 0;

        for (int i = 0; i < size; i++)
            sum += arr[i];

        return (double)sum / size;
    }
};

int main() {

    srand(time(0));

    Array a(5);
    a.FillRandom();

    cout << "Масив:\n";
    a.Print();

    cout << "Додати елемент 50\n";
    a.Add(50);
    a.Print();

    cout << "Видалити індекс 2\n";
    a.RemoveAt(2);
    a.Print();

    cout << "Сортування за зростанням\n";
    a.SortAsc();
    a.Print();

    cout << "Min: " << a.Min() << endl;
    cout << "Max: " << a.Max() << endl;
    cout << "Average: " << a.Average() << endl;

    cout << "\nКопіювання масиву\n";
    Array b = a;
    b.Print();

}