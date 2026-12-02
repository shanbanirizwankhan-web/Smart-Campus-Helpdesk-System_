#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

int complaintID[MAX];
int studentID[MAX];
string studentName[MAX];
string category[MAX];
string status[MAX];

int total = 0;

// Function to register a complaint
void registerComplaint()
{
    if (total >= MAX)
    {
        cout << "\nComplaint storage is full!\n";
        return;
    }

    complaintID[total] = 1001 + total;

    cout << "\nEnter Student ID: ";
    cin >> studentID[total];

    cin.ignore(1000, '\n');

    cout << "Enter Student Name: ";
    getline(cin, studentName[total]);

    cout << "\nSelect Complaint Category:\n";
    cout << "1. Electricity\n";
    cout << "2. Computer Lab\n";
    cout << "3. Hostel\n";
    cout << "4. Internet / Wi-Fi\n";
    cout << "5. Library\n";

    int choice;
    cout << "Enter Category: ";
    cin >> choice;

    switch (choice)
    {
        case 1: category[total] = "Electricity"; break;
        case 2: category[total] = "Computer Lab"; break;
        case 3: category[total] = "Hostel"; break;
        case 4: category[total] = "Internet / Wi-Fi"; break;
        case 5: category[total] = "Library"; break;
        default: category[total] = "Other";
    }

    status[total] = "Pending";

    cout << "\nComplaint Registered Successfully!\n";
    cout << "Your Complaint ID: " << complaintID[total] << endl;

    total++;
}

// Function to search complaint
int searchComplaint(int id)
{
    for (int i = 0; i < total; i++)
    {
        if (complaintID[i] == id)
        {
            return i;
        }
    }

    return -1;
}

// Function to view all complaints
void viewComplaints()
{
    if (total == 0)
    {
        cout << "\nNo Complaints Available!\n";
        return;
    }

    cout << "\n===== ALL COMPLAINTS =====\n";

    for (int i = 0; i < total; i++)
    {
        cout << "\nComplaint ID: " << complaintID[i];
        cout << "\nStudent ID: " << studentID[i];
        cout << "\nStudent Name: " << studentName[i];
        cout << "\nCategory: " << category[i];
        cout << "\nStatus: " << status[i] << endl;
    }
}

// Function to update complaint status
void updateStatus()
{
    int id;

    cout << "\nEnter Complaint ID: ";
    cin >> id;

    int index = searchComplaint(id);

    if (index == -1)
    {
        cout << "\nComplaint Not Found!\n";
    }
    else
    {
        cout << "\n1. Pending\n";
        cout << "2. Resolved\n";
        cout << "Select New Status: ";

        int choice;
        cin >> choice;

        if (choice == 1)
        {
            status[index] = "Pending";
            cout << "\nStatus Updated to Pending!\n";
        }
        else if (choice == 2)
        {
            status[index] = "Resolved";
            cout << "\nStatus Updated to Resolved!\n";
        }
        else
        {
            cout << "\nInvalid Status Choice!\n";
        }
    }
}

// Function to display admin dashboard
void adminDashboard()
{
    int pending = 0;
    int resolved = 0;

    for (int i = 0; i < total; i++)
    {
        if (status[i] == "Pending")
        {
            pending++;
        }
        else if (status[i] == "Resolved")
        {
            resolved++;
        }
    }

    cout << "\n===== ADMIN DASHBOARD =====\n";
    cout << "Total Complaints: " << total << endl;
    cout << "Pending Complaints: " << pending << endl;
    cout << "Resolved Complaints: " << resolved << endl;
}

// Function to search and display complaint
void searchAndDisplay()
{
    int id;

    cout << "\nEnter Complaint ID: ";
    cin >> id;

    int index = searchComplaint(id);

    if (index == -1)
    {
        cout << "\nComplaint Not Found!\n";
    }
    else
    {
        cout << "\n===== COMPLAINT DETAILS =====\n";
        cout << "Complaint ID: " << complaintID[index] << endl;
        cout << "Student ID: " << studentID[index] << endl;
        cout << "Student Name: " << studentName[index] << endl;
        cout << "Category: " << category[index] << endl;
        cout << "Status: " << status[index] << endl;
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "  SMART CAMPUS HELPDESK SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Register New Complaint\n";
        cout << "2. Search Complaint\n";
        cout << "3. View All Complaints\n";
        cout << "4. Update Complaint Status\n";
        cout << "5. Admin Dashboard\n";
        cout << "6. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                registerComplaint();
                break;

            case 2:
                searchAndDisplay();
                break;

            case 3:
                viewComplaints();
                break;

            case 4:
                updateStatus();
                break;

            case 5:
                adminDashboard();
                break;

            case 6:
                cout << "\nThank You for Using Our System!\n";
                cout << "Program Terminated Successfully.\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 6);

    return 0;
}


