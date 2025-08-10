#include <iostream>
#include <string>
using namespace std;

const int MAX = 82;

int count = 0;
int ids[MAX];
string brands[MAX], models[MAX], processors[MAX], generations[MAX], displays[MAX];
int rams[MAX], storages[MAX], prices[MAX], quantities[MAX];

void addLaptop()
{
    if (count >= MAX)
    {
        cout << "Storage full.\n";
        return;
    }

    cout << "Enter ID: ";
    cin >> ids[count];
    cin.ignore(); // to clear newline for string input

    cout << "Brand: ";
    getline(cin, brands[count]);

    cout << "Model: ";
    getline(cin, models[count]);

    cout << "Processor: ";
    getline(cin, processors[count]);

    cout << "Generation: ";
    getline(cin, generations[count]);

    cout << "Display: ";
    getline(cin, displays[count]);

    cout << "RAM (in GB): ";
    cin >> rams[count];

    cout << "Storage (in GB): ";
    cin >> storages[count];

    cout << "Price ($): ";
    cin >> prices[count];

    cout << "Quantity: ";
    cin >> quantities[count];
    cin.ignore(); 

    count++;
    cout << "Laptop added successfully.\n";
}

void viewLaptops()
{
    if (count == 0)
    {
        cout << "No laptops available.\n";
        return;
    }

    cout << "\n------ Laptop List ------\n";
    for (int i = 0; i < count; i++)
    {
        cout << "ID: " << ids[i]
             << ", Brand: " << brands[i]
             << ", Model: " << models[i]
             << ", Processor: " << processors[i]
             << ", Generation: " << generations[i]
             << ", Display: " << displays[i]
             << ", RAM: " << rams[i] << "GB"
             << ", Storage: " << storages[i] << "GB"
             << ", Price: $" << prices[i]
             << ", Quantity: " << quantities[i] << endl;
    }
}

void searchBySpecs()
{
    if (count == 0)
    {
        cout << "No laptops available to search.\n";
        return;
    }

    string brand, processor;
    int minRam;

    cin.ignore();
    cout << "Enter Brand: ";
    getline(cin, brand);

    cout << "Enter Processor: ";
    getline(cin, processor);

    cout << "Enter Minimum RAM (GB): ";
    cin >> minRam;

    bool found = false;
    cout << "\n--- Matching Laptops ---\n";
    for (int i = 0; i < count; i++)
    {
        if (brands[i] == brand && processors[i] == processor && rams[i] >= minRam)
        {
            cout << "ID: " << ids[i]
                 << ", Brand: " << brands[i]
                 << ", Model: " << models[i]
                 << ", Processor: " << processors[i]
                 << ", Generation: " << generations[i]
                 << ", Display: " << displays[i]
                 << ", RAM: " << rams[i] << "GB"
                 << ", Storage: " << storages[i] << "GB"
                 << ", Price: $" << prices[i]
                 << ", Quantity: " << quantities[i] << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "No laptops matched the given specifications.\n";
    }
}

void searchByBudget()
{
    if (count == 0)
    {
        cout << "No laptops available to search.\n";
        return;
    }

    int minBudget, maxBudget;
    cout << "Enter Minimum Budget: ";
    cin >> minBudget;
    cout << "Enter Maximum Budget: ";
    cin >> maxBudget;

    bool found = false;
    cout << "\n--- Laptops Within Budget ---\n";
    for (int i = 0; i < count; i++)
    {
        if (prices[i] >= minBudget && prices[i] <= maxBudget)
        {
            cout << "ID: " << ids[i]
                 << ", Brand: " << brands[i]
                 << ", Model: " << models[i]
                 << ", Processor: " << processors[i]
                 << ", Generation: " << generations[i]
                 << ", Display: " << displays[i]
                 << ", RAM: " << rams[i] << "GB"
                 << ", Storage: " << storages[i] << "GB"
                 << ", Price: $" << prices[i]
                 << ", Quantity: " << quantities[i] << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "No laptops found in this budget range.\n";
    }
}

void removeLaptop()
{
    if (count == 0)
    {
        cout << "No laptops to remove.\n";
        return;
    }

    int removeID;
    cout << "Enter the ID of the laptop to remove: ";
    cin >> removeID;

    bool found = false;

    for (int i = 0; i < count; i++)
    {
        if (ids[i] == removeID)
        {
            
            for (int j = i; j < count - 1; j++)
            {
                ids[j] = ids[j + 1];
                brands[j] = brands[j + 1];
                models[j] = models[j + 1];
                processors[j] = processors[j + 1];
                generations[j] = generations[j + 1];
                displays[j] = displays[j + 1];
                rams[j] = rams[j + 1];
                storages[j] = storages[j + 1];
                prices[j] = prices[j + 1];
                quantities[j] = quantities[j + 1];
            }

            count--; 
            found = true;
            cout << "Laptop with ID " << removeID << " removed successfully.\n";
            break;
        }
    }

    if (!found)
    {
        cout << "Laptop with ID " << removeID << " not found.\n";
    }
}


int main()
{
    int choice;

    while (true)
    {
        cout << "\n------ Laptop Store Menu ------\n";
        cout << "1. Add Laptop\n";
        cout << "2. View Laptops\n";
        cout << "3. Search by Specs\n";
        cout << "4. Search by Budget\n";
        cout << "5. Remove Laptop\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            addLaptop();
            break;
        case 2:
            viewLaptops();
            break;
        case 3:
            searchBySpecs();
            break;
        case 4:
            searchByBudget();
            break;
            case 5:
            removeLaptop();
            break;
        case 6 :
            cout << "Exiting. Thank you!\n";
            return 0;
            

        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
