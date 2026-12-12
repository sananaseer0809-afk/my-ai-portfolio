#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int FUEL_TYPES = 3;
const int MAX_SALES = 100;

struct Fuel {
    string name;
    double price;
    double stock;
};

struct Sale {
    string customer;
    string phone;
    string fuel;
    double litres;
    double total;
};

void showFuels(Fuel fuels[]) {
    cout << "\n--- AVAILABLE FUELS ---\n";
    for (int i = 0; i < FUEL_TYPES; i++) {
        cout << i + 1 << ". " << fuels[i].name
             << " | Price: Rs. " << fuels[i].price
             << " | Stock: " << fuels[i].stock << " litres\n";
    }
}

void updatePrice(Fuel fuels[]) {
    int choice;
    double price;

    showFuels(fuels);
    cout << "Choose fuel number: ";
    cin >> choice;

    if (choice < 1 || choice > FUEL_TYPES) {
        cout << "Invalid fuel number.\n";
        return;
    }

    cout << "Enter new price: ";
    cin >> price;

    if (price <= 0) {
        cout << "Price must be greater than zero.\n";
        return;
    }

    fuels[choice - 1].price = price;
    cout << "Price updated successfully.\n";
}

void addStock(Fuel fuels[]) {
    int choice;
    double litres;

    showFuels(fuels);
    cout << "Choose fuel number: ";
    cin >> choice;

    if (choice < 1 || choice > FUEL_TYPES) {
        cout << "Invalid fuel number.\n";
        return;
    }

    cout << "Enter litres to add: ";
    cin >> litres;

    if (litres <= 0) {
        cout << "Quantity must be greater than zero.\n";
        return;
    }

    fuels[choice - 1].stock += litres;
    cout << "Stock added. New stock: "
         << fuels[choice - 1].stock << " litres.\n";
}

void makeSale(Fuel fuels[], Sale sales[], int &saleCount) {
    int choice;
    double litres;

    if (saleCount == MAX_SALES) {
        cout << "Sales list is full.\n";
        return;
    }

    showFuels(fuels);
    cout << "Choose fuel number: ";
    cin >> choice;

    if (choice < 1 || choice > FUEL_TYPES) {
        cout << "Invalid fuel number.\n";
        return;
    }

    int index = choice - 1;

    cout << "Customer name: ";
    cin.ignore();
    getline(cin, sales[saleCount].customer);

    cout << "Phone number: ";
    getline(cin, sales[saleCount].phone);

    cout << "Enter litres required: ";
    cin >> litres;

    if (litres <= 0 || litres > fuels[index].stock) {
        cout << "Invalid quantity or insufficient stock.\n";
        return;
    }

    sales[saleCount].fuel = fuels[index].name;
    sales[saleCount].litres = litres;
    sales[saleCount].total = litres * fuels[index].price;

    fuels[index].stock -= litres;
    saleCount++;

    cout << "\n----- CUSTOMER BILL -----\n";
    cout << "Customer: " << sales[saleCount - 1].customer << '\n';
    cout << "Fuel: " << fuels[index].name << '\n';
    cout << "Litres: " << litres << '\n';
    cout << "Price per litre: Rs. " << fuels[index].price << '\n';
    cout << "Total amount: Rs. " << sales[saleCount - 1].total << '\n';
    cout << "-------------------------\n";
}

void showSales(Sale sales[], int saleCount) {
    if (saleCount == 0) {
        cout << "No sales recorded yet.\n";
        return;
    }

    cout << "\n--- SALES HISTORY ---\n";
    for (int i = 0; i < saleCount; i++) {
        cout << "\nSale " << i + 1 << '\n';
        cout << "Customer: " << sales[i].customer << '\n';
        cout << "Phone: " << sales[i].phone << '\n';
        cout << "Fuel: " << sales[i].fuel << '\n';
        cout << "Litres: " << sales[i].litres << '\n';
        cout << "Total: Rs. " << sales[i].total << '\n';
    }
}

void dailyReport(Sale sales[], int saleCount) {
    double revenue = 0;
    double litresSold = 0;

    for (int i = 0; i < saleCount; i++) {
        revenue += sales[i].total;
        litresSold += sales[i].litres;
    }

    cout << "\n--- DAILY REPORT ---\n";
    cout << "Number of sales: " << saleCount << '\n';
    cout << "Total litres sold: " << litresSold << '\n';
    cout << "Total revenue: Rs. " << revenue << '\n';
}

int main() {
    Fuel fuels[FUEL_TYPES] = {
        {"Petrol", 280.00, 1000.00},
        {"Diesel", 285.00, 1000.00},
        {"Hi-Octane", 320.00, 500.00}
    };

    Sale sales[MAX_SALES];
    int saleCount = 0;
    int choice;

    do {
        cout << "\n==============================\n";
        cout << "   FUEL STATION MANAGEMENT\n";
        cout << "==============================\n";
        cout << "1. View fuels and stock\n";
        cout << "2. Update fuel price\n";
        cout << "3. Add fuel stock\n";
        cout << "4. Make sale and print bill\n";
        cout << "5. View sales history\n";
        cout << "6. Daily sales report\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                showFuels(fuels);
                break;
            case 2:
                updatePrice(fuels);
                break;
            case 3:
                addStock(fuels);
                break;
            case 4:
                makeSale(fuels, sales, saleCount);
                break;
            case 5:
                showSales(sales, saleCount);
                break;
            case 6:
                dailyReport(sales, saleCount);
                break;
            case 0:
                cout << "Thank you for using the system.\n";
                break;
            default:
                cout << "Please choose a valid menu option.\n";
        }

    } while (choice != 0);

    return 0;
}