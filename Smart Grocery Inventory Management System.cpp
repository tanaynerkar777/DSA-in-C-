
#include <bits/stdc++.h>
using namespace std;

struct Product {
    int id, qty;
    string name, category, expiry;
    double price;
};

int main() {
    vector<Product> products;
    int choice;

    do {
        cout << "\n===== SMART GROCERY INVENTORY SYSTEM =====\n";
        cout << "1. Add Product\n2. Update Product\n3. Delete Product\n";
        cout << "4. Display All Products\n5. Search Product (ID or Name)\n";
        cout << "6. Sort by Price\n7. Sort by Quantity\n";
        cout << "8. Sort by Expiry Date\n0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            Product p;
            cout << "Enter Product ID: ";
            cin >> p.id;

            bool exists = false;
            for (const auto &item : products)
                if (item.id == p.id) exists = true;

            if (exists) {
                cout << "Product ID already exists!\n";
            } else {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Enter Product Name: ";
                getline(cin, p.name);
                cout << "Enter Category: ";
                getline(cin, p.category);
                cout << "Enter Price: ";
                cin >> p.price;
                cout << "Enter Quantity: ";
                cin >> p.qty;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Enter Expiry Date (YYYY-MM-DD): ";
                getline(cin, p.expiry);
                products.push_back(p);
                cout << "Product added successfully!\n";
            }
        }
        else if (choice == 2) {
            int id;
            cout << "Enter Product ID to update: ";
            cin >> id;
            bool found = false;

            for (auto &p : products) {
                if (p.id == id) {
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Enter new Product Name: ";
                    getline(cin, p.name);
                    cout << "Enter new Category: ";
                    getline(cin, p.category);
                    cout << "Enter new Price: ";
                    cin >> p.price;
                    cout << "Enter new Quantity: ";
                    cin >> p.qty;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Enter new Expiry Date (YYYY-MM-DD): ";
                    getline(cin, p.expiry);
                    cout << "Product updated successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
        }
        else if (choice == 3) {
            int id;
            cout << "Enter Product ID to delete: ";
            cin >> id;

            auto it = find_if(products.begin(), products.end(),
                [id](const Product &p) { return p.id == id; });

            if (it != products.end()) {
                products.erase(it);
                cout << "Product deleted successfully!\n";
            } else {
                cout << "Product not found!\n";
            }
        }
        else if (choice == 4) {
            if (products.empty()) cout << "No products available.\n";

            for (const auto &p : products) {
                cout << "ID: " << p.id << " | Name: " << p.name
                     << " | Category: " << p.category
                     << " | Price: " << p.price
                     << " | Quantity: " << p.qty
                     << " | Expiry: " << p.expiry << "\n";
            }
        }
        else if (choice == 5) {
            string key;
            cout << "Enter Product ID or Name: ";
            cin >> ws;
            getline(cin, key);
            bool found = false;

            for (const auto &p : products) {
                if (to_string(p.id) == key ||
                    p.name.find(key) != string::npos) {
                    cout << "ID: " << p.id << " | Name: " << p.name
                         << " | Category: " << p.category
                         << " | Price: " << p.price
                         << " | Quantity: " << p.qty
                         << " | Expiry: " << p.expiry << "\n";
                    found = true;
                }
            }
            if (!found) cout << "Product not found!\n";
        }
        else if (choice == 6) {
            sort(products.begin(), products.end(),
                [](const Product &a, const Product &b) {
                    return a.price < b.price;
                });
            cout << "Sorted by price (low to high).\n";
        }
        else if (choice == 7) {
            sort(products.begin(), products.end(),
                [](const Product &a, const Product &b) {
                    return a.qty < b.qty;
                });
            cout << "Sorted by quantity (low to high).\n";
        }
        else if (choice == 8) {
            sort(products.begin(), products.end(),
                [](const Product &a, const Product &b) {
                    return a.expiry < b.expiry;
                });
            cout << "Sorted by expiry date (earliest first).\n";
        }
        else if (choice != 0) {
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 0);

    cout << "Exiting Smart Grocery Inventory System.\n";
    return 0;
}
