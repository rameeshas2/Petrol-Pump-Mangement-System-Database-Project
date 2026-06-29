#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

using namespace std;

// Base class for Medicine
class Medicine {
protected:
    string id;
    string name;
    double price;
    int quantity;

public:
    // Pure virtual functions for managing medicine
    virtual void addMedicine() = 0;
    virtual void deleteMedicine() = 0;
    virtual void updateMedicineQuantity() = 0;
    virtual void viewMedicine() = 0;
    virtual void searchMedicine() = 0;
    virtual void placeOrder() = 0;
    virtual void processOrders() = 0;
};

// Derived class for adding medicine
class AddMedicine : public Medicine {
public:
    void addMedicine() override {
        // Implementation for adding medicine
    }
};

// Derived class for deleting medicine
class DeleteMedicine : public Medicine {
public:
    void deleteMedicine() override {
        // Implementation for deleting medicine
    }
};

// Derived class for updating medicine quantity
class UpdateMedicine : public Medicine {
public:
    void updateMedicineQuantity() override {
        // Implementation for updating medicine quantity
    }
};

// Derived class for viewing medicine
class ViewMedicine : public Medicine {
public:
    void viewMedicine() override {
        // Implementation for viewing medicine
    }
};

// Derived class for searching medicine
class SearchMedicine : public Medicine {
public:
    void searchMedicine() override {
        // Implementation for searching medicine
    }
};

// Derived class for placing orders
class PlaceOrder : public Medicine {
public:
    void placeOrder() override {
        // Implementation for placing orders
    }
};

// Derived class for processing orders
class ProcessOrders : public Medicine {
public:
    void processOrders() override {
        // Implementation for processing orders
    }
};

int main() {
    // Instantiate derived classes and call their member functions
    AddMedicine addMedicine;
    addMedicine.addMedicine();

    DeleteMedicine deleteMedicine;
    deleteMedicine.deleteMedicine();

    UpdateMedicine updateMedicine;
    updateMedicine.updateMedicineQuantity();

    ViewMedicine viewMedicine;
    viewMedicine.viewMedicine();

    SearchMedicine searchMedicine;
    searchMedicine.searchMedicine();

    PlaceOrder placeOrder;
    placeOrder.placeOrder();

    ProcessOrders processOrders;
    processOrders.processOrders();

    return 0;
}
n
