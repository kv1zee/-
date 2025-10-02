#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;   
    int arr[SIZE];


    srand(time(0));

   
    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100;  
        cout << arr[i] << " ";
    }
    cout << endl;

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    cout << "Минимальный элемент: " << min << endl;
    cout << "Максимальный элемент: " << max << endl;

}
