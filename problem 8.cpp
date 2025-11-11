#include <iostream>
using namespace std;
int cstrLength(char* c) {
    int length = 0;
    while (*c != '\0') {
        length++;
        c++;
    }
    return length;
}
int main() {
    char str[100];
    cin.getline(str, 100);

    int len = cstrLength(str);
    cout << len << endl;

    return 0;
}

