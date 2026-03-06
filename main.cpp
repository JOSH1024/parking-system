// #include "parkinglot.h"
// #include "vehicle.h"

// int main()
// {
//     ParkingLot lot;

//     Level level1(2, 2, 2);  // 2 car, 2 bike, 1 truck
//     Level level2(1, 1, 1);

//     lot.addLevel(level1);
//     lot.addLevel(level2);
    

//     Car c1("TN01");
//     Car c2("TN05");
//     Car c3("TN07");
//     Car c4("TN09"); 

//     Motorcycle m1("TN02");
//     Motorcycle m2("TN06");
//     Motorcycle m3("TN08");

//     Truck t1("TN03");
//     Truck t2("TN04");

//     lot.parkVehicle(c1);
//     lot.parkVehicle(c2);
//     lot.parkVehicle(c3);
//     lot.parkVehicle(c4);  
   
//     lot.parkVehicle(m1);
//     lot.parkVehicle(m2);
//     lot.parkVehicle(m3); 

//     lot.parkVehicle(t1);
//     lot.parkVehicle(t2); 
//     //lot.removeVehicle("TN010");  
//     //lot.removeVehicle("TN05");
//     lot.showAvailability();

//     return 0;
// }
#include <iostream>
#include "parkinglot.h"
#include "vehicle.h"

using namespace std;

int main()
{
    ParkingLot lot;

    Level level1(2, 2, 2);
    Level level2(1, 1, 1);

    lot.addLevel(level1);
    lot.addLevel(level2);

    int choice;

    do
    {
        cout << "\n===== Parking Lot Menu =====\n";
        cout << "1. Park Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. Show Availability\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int type;
            string plate;

            cout << "\nSelect Vehicle Type:\n";
            cout << "1. Car\n";
            cout << "2. Motorcycle\n";
            cout << "3. Truck\n";
            cout << "Enter type: ";
            cin >> type;

            cout << "Enter License Plate: ";
            cin >> plate;

            if (type == 1)
            {
                Car c(plate);
                lot.parkVehicle(c);
            }
            else if (type == 2)
            {
                Motorcycle m(plate);
                lot.parkVehicle(m);
            }
            else if (type == 3)
            {
                Truck t(plate);
                lot.parkVehicle(t);
            }
            else
            {
                cout << "Invalid vehicle type.\n";
            }

            break;
        }

        case 2:
        {
            string plate;
            cout << "Enter License Plate to Remove: ";
            cin >> plate;

            lot.removeVehicle(plate);
            break;
        }

        case 3:
            lot.showAvailability();
            break;

        case 4:
            cout << "Exiting system...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
