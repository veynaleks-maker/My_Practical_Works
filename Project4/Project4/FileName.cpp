#include <iostream>
using namespace std;
int main() {
    setlocale(0, "RU");
    int  arr[888];
    int x = 0;
    srand(static_cast<unsigned int>(time(0)));
    for (int i = 0; i < 888; i++) {
        int r = -1007 + rand() % 2016;
        arr[i] = static_cast<double>(r) / 5.0;
        cout << "Число массива " << i << " = " << arr[i] << endl;
    }
    for (int i = 0; i < 888; i++) {
        arr[i] = arr[i] * 10;
        cout << "v=" << arr[i] << endl;
    }

    return 0;
}
