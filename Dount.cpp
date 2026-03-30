#include <iostream>
#include <cmath>
#include <cstring>
#include <chrono>
#include <thread>

using namespace std;

int main() {
    float A = 0, B = 0;

    const int width = 80;
    const int height = 22;

    float zbuffer[width * height];
    char buffer[width * height];

    string name = "Nabeel-Zawia";

    cout << "\x1b[2J";

    while (true) {
        memset(buffer, ' ', width * height);
        memset(zbuffer, 0, sizeof(zbuffer));

        for (float j = 0; j < 6.28; j += 0.07) {
            for (float i = 0; i < 6.28; i += 0.02) {

                float c = sin(i);
                float d = cos(j);
                float e = sin(A);
                float f = sin(j);
                float g = cos(A);
                float h = d + 2;
                float D = 1 / (c * h * e + f * g + 5);
                float l = cos(i);
                float m = cos(B);
                float n = sin(B);
                float t = c * h * g - f * e;

                int x = int(width / 2 + 30 * D * (l * h * m - t * n));
                int y = int(height / 2 + 15 * D * (l * h * n + t * m));

                int o = x + width * y;
                int N = int(8 * ((f * e - c * d * g) * m - c * d * e - f * g - l * d * n));

                if (y >= 0 && y < height && x >= 0 && x < width && D > zbuffer[o]) {
                    zbuffer[o] = D;
                    buffer[o] = ".,-~:;=!*#$@"[N > 0 ? N : 0];
                }
            }
        }

        
        int centerY = height / 2;
        int startX = (width - name.length()) / 2;

        for (int i = 0; i < name.length(); i++) {
            buffer[startX + i + centerY * width] = name[i];
        }

        cout << "\x1b[H";

        for (int k = 0; k < width * height; k++) {
            cout << (k % width ? buffer[k] : '\n');
        }

        A += 0.04;
        B += 0.02;

        this_thread::sleep_for(chrono::milliseconds(30));
    }

    return 0;
}
