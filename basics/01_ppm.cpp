#include <iostream>
#include <random>
using namespace std;

int main() {
    int height = 64;
    int width = 64;

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> rand_gen(0, 255);


    for (int idx = 0; idx < height; idx+=1)
    {
        for (int jdx = 0; jdx < width; jdx += 1) {
            auto r = rand_gen(gen);
            auto g = rand_gen(gen);
            auto b = rand_gen(gen); 

            cout << r << " " << g << " " << b << "\n";
        }
    }

}
