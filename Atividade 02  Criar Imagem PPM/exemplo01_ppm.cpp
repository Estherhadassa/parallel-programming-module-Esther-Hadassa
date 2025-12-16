#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream image_out("Antonio.ppm");

    if (!image_out) {
        cerr << "File could not be opened" << endl;
        return 1;
    }

    // Header PPM
    image_out << "P3\n";
    image_out << "2 2\n";
    image_out << "255\n";

    // Pixels (2x2)
    image_out << "255 0 0   100 0 0\n";
    image_out << "0 0 0     255 0 0\n";

    image_out.close();
    return 0;
}
