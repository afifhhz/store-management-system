#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

// Arrays to store product data
int productID[MAX];
string productName[MAX];
int quantity[MAX];
double price[MAX];

int countProduct = 0;

// Function prototypes
void addProduct();
void deleteProduct();
void searchProduct();
void displayProducts();
void menu();

int main() {
    menu();
    return 0;
}

void menu() {
    int choice;
    do {
        cout << "\n===== STORE MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Product\n";
        cout << "2. Delete Product\n";
        cout << "3. Search Product\n";
        cout << "4. Display All Products\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addProduct();
            break;
        case 2:
            deleteProduct();
            break;
        case 3:
            searchProduct();
            break;
        case 4:
            displayProducts();
            break;
        case 5:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);
}

// Add product
void addProduct() {
    if (countProduct >= MAX) {
        cout << "Store is full!\n";
        return;
    }

    cout << "\nEnter Product ID: ";
    cin >> productID[countProduct];
    cin.ignore();

    cout << "Enter Product Name: ";
    getline(cin, productName[countProduct]);

    cout << "Enter Quantity: ";
    cin >> quantity[countProduct];

    cout << "Enter Price: ";
    cin >> price[countProduct];

    countProduct++;
    cout << "Product added successfully!\n";
}

// Delete product
void deleteProduct() {
    if (countProduct == 0) {
        cout << "No products to delete!\n";
        return;
    }

    int id;
    cout << "\nEnter Product ID to delete: ";
    cin >> id;

    int index = -1;
    for (int i = 0; i < countProduct; i++) {
        if (productID[i] == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Product not found!\n";
    }
    else {
        for (int i = index; i < countProduct - 1; i++) {
            productID[i] = productID[i + 1];
            productName[i] = productName[i + 1];
            quantity[i] = quantity[i + 1];
            price[i] = price[i + 1];
        }
        countProduct--;
        cout << "Product deleted successfully!\n";
    }
}

// Search product (Linear Search)
void searchProduct() {
    if (countProduct == 0) {
        cout << "No products available!\n";
        return;
    }

    int id;
    cout << "\nEnter Product ID to search: ";
    cin >> id;

    for (int i = 0; i < countProduct; i++) {
        if (productID[i] == id) {
            cout << "\nProduct Found!\n";
            cout << "ID: " << productID[i] << endl;
            cout << "Name: " << productName[i] << endl;
            cout << "Quantity: " << quantity[i] << endl;
            cout << "Price: RM " << price[i] << endl;
            return;
        }
    }
    cout << "Product not found!\n";
}

// Display all products
void displayProducts() {
    if (countProduct == 0) {
        cout << "No products to display!\n";
        return;
    }

    cout << "\n===== PRODUCT LIST =====\n";
    for (int i = 0; i < countProduct; i++) {
        cout << "\nProduct " << i + 1 << endl;
        cout << "ID: " << productID[i] << endl;
        cout << "Name: " << productName[i] << endl;
        cout << "Quantity: " << quantity[i] << endl;
        cout << "Price: RM " << price[i] << endl;
    }
}