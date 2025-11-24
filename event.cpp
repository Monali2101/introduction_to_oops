#include <iostream>
#include <cmath>
#include <string>
using namespace std;

const double CostPerHour = 18.50;
const double CostPerMinute = 0.40;
const double CostOfDinner = 20.70;

class Event {
private:
    string eventName;
    string firstName;
    string lastName;
    int guests;
    int minutes;

public:
    void getEventDetails() {
        cout << "Enter Event Name: ";
        getline(cin, eventName);

        cout << "Enter First Name: ";
        getline(cin, firstName);

        cout << "Enter Last Name: ";
        getline(cin, lastName);

        cout << "Enter Number of Guests: ";
        cin >> guests;

        cout << "Enter Duration of Event in Minutes: ";
        cin >> minutes;
    }
    int getGuests() { return guests; }
    int getMinutes() { return minutes; }
    string getEventName() { return eventName; }
    string getCustomerName() { return firstName + " " + lastName; }
};

class CostCalculator {
private:
    int guests;
    int minutes;

public:
    CostCalculator(int g, int m) {
        guests = g;
        minutes = m;
    }
    int getNumberOfServers() {
        return ceil(guests / 20.0);
    }

    double getCostForOneServer() {
        double cost1 = (minutes / 60) * CostPerHour;
        double cost2 = (minutes % 60) * CostPerMinute;
        return cost1 + cost2;
    }

    double getFoodCost() {
        return guests * CostOfDinner;
    }

    double getAverageCostPerPerson() {
        return getFoodCost() / guests;
    }

    double getTotalCost() {
        return getFoodCost() + (getCostForOneServer() * getNumberOfServers());
    }

    double getDepositAmount() {
        return getTotalCost() * 0.25;
    }
};

int main() {
    cin.ignore(); 

    Event e;
    e.getEventDetails();

    CostCalculator cc(e.getGuests(), e.getMinutes());

    cout << "\n\n----- EVENT COST ESTIMATION -----\n";
    cout << "Event Name: " << e.getEventName() << endl;
    cout << "Customer Name: " << e.getCustomerName() << endl;

    int servers = cc.getNumberOfServers();
    double costOneServer = cc.getCostForOneServer();
    double foodCost = cc.getFoodCost();
    double avgCost = cc.getAverageCostPerPerson();
    double totalCost = cc.getTotalCost();
    double deposit = cc.getDepositAmount();

    cout << "Number of Servers: " << servers << endl;
    cout << "Cost for One Server: RS." << costOneServer << endl;
    cout << "Total Food Cost: RS." << foodCost << endl;
    cout << "Average Cost per Person: RS." << avgCost << endl;
    cout << "Total Event Cost: RS." << totalCost << endl;
    cout << "Deposit Amount (25%): Rs." << deposit << endl;

    cout << "\n-----------------------------------\n";
    cout << "Thank you for using Event Organizer!\n";

    return 0;
}
