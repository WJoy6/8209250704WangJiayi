#include <iostream>
#include <cstring>
using namespace std;
int parseHex(const char* const hexString) {
    int result = 0;
    int len = strlen(hexString); 
    for (int i = 0; i < len; ++i) {
        char c = hexString[i];
        int value;
        if (c >= '0' && c <= '9') {
            value = c - '0';
        }
        else if (c >= 'A' && c <= 'F') {
            value = 10 + (c - 'A');
        }
        else if (c >= 'a' && c <= 'f') {
            value = 10 + (c - 'a');
        }
        else {
            return 0;
        }
        result = result * 16 + value;
    }
    return result;
}
int main() {
    const char* hexStr = "A5";
    int decimal = parseHex(hexStr);
    cout << "16进制字符串\"" << hexStr << "\"转换为10进制是：" << decimal << endl;
    cout << "16进制\"10\"转换为10进制：" << parseHex("10") << endl; 
    cout << "16进制\"FF\"转换为10进制：" << parseHex("FF") << endl; 
    return 0;
}