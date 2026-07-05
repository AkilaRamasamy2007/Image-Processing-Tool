#include <iostream>
using namespace std;

int main() {
    cout << "IMAGE PROCESSING TOOL (SIMULATION)\n";

    string imageName;
    cout << "Enter image name: ";
    cin >> imageName;

    int choice;

    while (true) {
        cout << "\n===== MENU =====\n";
        cout << "1. Load Image\n";
        cout << "2. Display Image\n";
        cout << "3. Grayscale (simulated)\n";
        cout << "4. Blur (simulated)\n";
        cout << "5. Brightness Adjust (simulated)\n";
        cout << "6. Crop (simulated)\n";
        cout << "7. Resize (simulated)\n";
        cout << "8. Save Image\n";
        cout << "9. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Image loaded: " << imageName << endl;
                break;

            case 2:
                cout << "Displaying image: " << imageName << endl;
                break;

            case 3:
                cout << "Applied grayscale filter (simulation)\n";
                break;

            case 4:
                cout << "Applied blur filter (simulation)\n";
                break;

            case 5:
                cout << "Brightness adjusted (simulation)\n";
                break;

            case 6:
                cout << "Image cropped (simulation)\n";
                break;

            case 7:
                cout << "Image resized (simulation)\n";
                break;

            case 8:
                cout << "Image saved successfully (simulation)\n";
                break;

            case 9:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}