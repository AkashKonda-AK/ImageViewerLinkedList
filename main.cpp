#include <iostream>
#include <string>
using namespace std;

// Node structure for each image
struct ImageNode {
    string id;
    ImageNode* next;
    ImageNode* prev;

    ImageNode(string imgID) {
        id = imgID;
        next = NULL;
        prev = NULL;
    }
};

// Insert new image at the end of the folder
void insertAtEnd(ImageNode*& head, string imgID) {
    ImageNode* newNode = new ImageNode(imgID);

    if (head == NULL) {
        head = newNode;
        return;
    }

    ImageNode* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert new image after a given image ID
void insertAfter(ImageNode* head, string targetID, string newID) {
    ImageNode* temp = head;

    // Traverse to find target image
    while (temp != NULL && temp->id != targetID) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Image with ID " << targetID << " not found!\n";
        return;
    }

    ImageNode* newNode = new ImageNode(newID);

    newNode->next = temp->next;
    if (temp->next != NULL) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
    newNode->prev = temp;

    cout << "Inserted image " << newID << " after " << targetID << "\n";
}

// Display all images in the folder
void displayImages(ImageNode* head) {
    if (head == NULL) {
        cout << "No images in folder.\n";
        return;
    }

    cout << "Images in folder: ";
    ImageNode* temp = head;
    while (temp != NULL) {
        cout << temp->id << " ";
        temp = temp->next;
    }
    cout << "\n";
}

// Navigation: go right
ImageNode* goRight(ImageNode* current) {
    if (current == NULL || current->next == NULL) {
        cout << "No image to the right.\n";
        return current;
    }
    return current->next;
}

// Navigation: go left
ImageNode* goLeft(ImageNode* current) {
    if (current == NULL || current->prev == NULL) {
        cout << "No image to the left.\n";
        return current;
    }
    return current->prev;
}

// Main driver
int main() {
    ImageNode* head = NULL;
    ImageNode* current = NULL;
    int choice;
    string imgID, targetID;

    do {
        cout << "\n--- Image Viewer Menu ---\n";
        cout << "1. Add Image at End\n";
        cout << "2. Insert Image After Another\n";
        cout << "3. Display All Images\n";
        cout << "4. Open First Image\n";
        cout << "5. Go Right\n";
        cout << "6. Go Left\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter image ID: ";
                cin >> imgID;
                insertAtEnd(head, imgID);
                break;

            case 2:
                cout << "Enter target image ID: ";
                cin >> targetID;
                cout << "Enter new image ID: ";
                cin >> imgID;
                insertAfter(head, targetID, imgID);
                break;

            case 3:
                displayImages(head);
                break;

            case 4:
                current = head;
                if (current)
                    cout << "Opened image: " << current->id << "\n";
                else
                    cout << "No images to open.\n";
                break;

            case 5:
                current = goRight(current);
                if (current) cout << "Opened image: " << current->id << "\n";
                break;

            case 6:
                current = goLeft(current);
                if (current) cout << "Opened image: " << current->id << "\n";
                break;

            case 0:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
