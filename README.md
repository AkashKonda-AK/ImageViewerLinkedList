# 📸 Image Viewer using Linked List (DSA Project)

## 📌 Overview
This project simulates a **basic image viewing software** using a **Doubly Linked List** in C++.  
It was built as part of the *Software Project Workshop (Arjuna Group Trust in collaboration with IIT-H)* to demonstrate **applications of data structures** in real-world scenarios.

The program allows users to:
- Add images at the end of a folder
- Insert an image **after a given image ID**
- Navigate **left or right** between images
- Display the entire list of images

This mimics how an image viewer application might internally handle file navigation.

---

## ⚡ Features
- **Insertion at End** → Add new images to the folder.
- **Insert After Specific Image** → Place a new image after a chosen one.
- **Navigation** → Move left (`←`) or right (`→`) between images.
- **Display Images** → View all images currently in the folder.

---

## 🛠️ Technologies Used
- **Language:** C++  
- **Concepts:** Doubly Linked List, Dynamic Memory Allocation, Pointers  
- **IDE:** Visual Studio Code / MinGW g++  

---

## 🚀 How to Run
1. Clone this repo:
   ```bash
   git clone https://github.com/<AkashKonda-AK>/ImageViewerLinkedList.git

## 🖥️ Example Run
--- Image Viewer Menu ---
1. Add Image at End
2. Insert Image After Another
3. Display All Images
4. Open First Image
5. Go Right
6. Go Left
0. Exit

Enter choice: 1
Enter image ID: img1
Image added at end.

Enter choice: 1
Enter image ID: img2
Image added at end.

Enter choice: 2
Enter target image ID: img1
Enter new image ID: img1.5
Inserted image img1.5 after img1

Enter choice: 3
Images in folder: img1 img1.5 img2

Enter choice: 4
Opening image: img1

Enter choice: 5
Moved right to image: img1.5

Enter choice: 5
Moved right to image: img2

Enter choice: 6
Moved left to image: img1.5
