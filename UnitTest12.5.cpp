#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest125
{
	TEST_CLASS(UnitTest125)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include "Flight.h"

            int main() {
                char fname[100];
                cout << "Enter filename (e.g., flights.dat): ";
                cin >> fname;

                int choice;
                do {
                    cout << "\n--- MENU (Variant 12) ---" << endl;
                    cout << "1. Add flights" << endl;
                    cout << "2. View all records" << endl;
                    cout << "3. Edit record" << endl;
                    cout << "4. Find flights with min price" << endl;
                    cout << "5. Calculate capacity for destination" << endl;
                    cout << "6. Delete flights (less than 2 times/week)" << endl;
                    cout << "0. Exit" << endl;
                    cout << "Selection: ";
                    cin >> choice;

                    switch (choice) {
                    case 1:
                        Create(fname);
                        break;
                    case 2:
                        Print(fname);
                        break;
                    case 3:
                        Print(fname);
                        EditFlight(fname);
                        break;
                    case 4:
                        FindMinPrice(fname);
                        break;
                    case 5:
                        CalculateCapacity(fname);
                        break;
                    case 6:
                        DeleteInfrequentFlights(fname);
                        Print(fname);
                        break;
                    case 0:
                        cout << "Goodbye." << endl;
                        break;
                    default:
                        cout << "Invalid choice." << endl;
                    }
                } while (choice != 0);

                return 0;
            }
		}
	};
}
