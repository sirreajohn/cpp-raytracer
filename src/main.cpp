#include <iostream>
#include <random>
using namespace std;

int main() {
    int height = 256;
    int width = 256;

    random_device rad;
    mt19937 gen(rad());

    uniform_int_distribution<> rand_gen(0, 255);

    cout << "P3\n" << width << " " << height << "\n255\n";
    for (int idx = 0; idx < height; idx++)
    {
        for (int jdx = 0; jdx < width; jdx++) {
            // auto r = double(idx) / (width - 1);
            // auto g = double(jdx) / (height - 1);
            // auto b = 0.0;

            // int ri = int(255.99 * r);
            // int gi = int(255.99 * g);
            // int bi = int(255.99 * b);

            int ri = rand_gen(gen);
            int gi = rand_gen(gen);
            int bi = rand_gen(gen);

            cout << ri << " " << gi << " " << bi << "\n";
        }
    }
}
