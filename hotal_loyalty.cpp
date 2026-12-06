
#include <iostream>
#include <string>
#include <fstream>
#include <stdexcept>
using namespace std;

class Member
{
public:
    int id;
    string name;
    int points;

    const int silverLimit = 100;
    const int goldLimit = 500;
    const int platinumLimit = 1000;

    static int totalIssued;

    Member()
    {
        id = 0;
        name = "";
        points = 0;
    }

    void registerMember(int i, string n, int p)
    {
        id = i;
        name = n;
        points = p;
        totalIssued += p;
    }

    string getTier() const
    {
        if (points >= platinumLimit)
            return "Platinum";
        else if (points >= goldLimit)
            return "Gold";
        else if (points >= silverLimit)
            return "Silver";
        else
            return "Bronze";
    }

    Member& operator+=(int p)
    {
        if (p <= 0)
            cout << "Enter positive points!\n";
        else
        {
            points += p;
            totalIssued += p;
            cout << "Points Added Successfully!\n";
        }

        return *this;
    }

    Member& operator-=(int p)
    {
        if (p <= 0)
            throw invalid_argument("Enter positive points!");

        if (p > points)
            throw runtime_error("Not Enough Points!");

        points -= p;
        cout << "Points Redeemed Successfully!\n";

        return *this;
    }

    bool operator>(const Member& m) const
    {
        return points > m.points;
    }

    void display() const
    {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nPoints: " << points;
        cout << "\nTier: " << getTier();
        cout << "\n----------------------\n";
    }
};

int Member::totalIssued = 0;

void saveData(Member members[], int count)
{
    ofstream file("./members.txt");

    if (!file.is_open())
    {
        cout << "File Not Created!\n";
        return;
    }

    file << count << " " << Member::totalIssued << endl;

    for (int i = 0; i < count; i++)
    {
        file << members[i].id << " "
             << members[i].name << " "
             << members[i].points << endl;
    }

    file.close();

    cout << "Data Saved Successfully!\n";
}



bool loadData(Member members[], int &count)
{
    ifstream file("./members.txt");

    if (!file.is_open())
        return false;

    int savedTotal;

    if (!(file >> count >> savedTotal))
    {
        file.close();
        count = 0;
        return false;
    }

    if (count < 0 || count > 50)
    {
        file.close();
        count = 0;
        return false;
    }

    for (int i = 0; i < count; i++)
    {
        int id, points;
        string name;

        if (!(file >> id >> name >> points))
        {
            file.close();
            count = 0;
            return false;
        }

        members[i].registerMember(id, name, points);
    }

    Member::totalIssued = savedTotal;

    file.close();
    return true;
}


int main()
{
    Member members[50];
    int count = 0;

    
    if (!loadData(members, count))
    {
        cout << "Loading Sample Data...\n";

    
        members[0].registerMember(1, "Rahul", 150);
        members[1].registerMember(2, "Aman", 650);
        members[2].registerMember(3, "Priya", 1200);
        members[3].registerMember(4, "Karan", 80);
        members[4].registerMember(5, "Neha", 450);
        members[5].registerMember(6, "Rohit", 2500);
        members[6].registerMember(7, "Simran", 900);
        members[7].registerMember(8, "Vikas", 3500);

        count = 8;

        saveData(members, count);
    }
    else
    {
        cout << "Previous Data Loaded Successfully!\n";
    }

    int choice, id, p;

    do
    {
        cout << "\n===== HOTEL LOYALTY MANAGER =====\n";

        cout << "1. Register New Customer\n";
        cout << "2. Add Points\n";
        cout << "3. Redeem Points\n";
        cout << "4. Show All Members\n";
        cout << "5. Leaderboard\n";
        cout << "6. Compare Members\n";
        cout << "7. Total Issued Points\n";
        cout << "8. Search Member by ID\n";
        cout << "9. Search Member by Name\n";
        cout << "10. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                if (count == 50)
                {
                    cout << "Member Limit Full!\n";
                    break;
                }

                string name;

                cout << "Enter Customer Name: ";
                cin >> name;

                cout << "Enter Starting Points: ";
                cin >> p;

                if (p < 0)
                {
                    cout << "Points Cannot Be Negative!\n";
                    break;
                }

                members[count].registerMember(count + 1, name, p);
                count++;

                saveData(members, count);

                cout << "Customer Registered Successfully!\n";
                break;
            }

            case 2:
                cout << "Enter Member ID: ";
                cin >> id;

                if (id < 1 || id > count)
                {
                    cout << "Invalid ID!\n";
                    break;
                }

                cout << "Enter Points: ";
                cin >> p;

                members[id - 1] += p;

                saveData(members, count);
                break;

            case 3:
                cout << "Enter Member ID: ";
                cin >> id;

                if (id < 1 || id > count)
                {
                    cout << "Invalid ID!\n";
                    break;
                }

                cout << "Enter Points to Redeem: ";
                cin >> p;

                try
                {
                    members[id - 1] -= p;
                    saveData(members, count);
                }
                catch (const exception& e)
                {
                    cout << "Error: " << e.what() << endl;
                }

                break;

            case 4:
                for (int i = 0; i < count; i++)
                    members[i].display();

                break;

            case 5:
            {
                int rank[50];

                for (int i = 0; i < count; i++)
                    rank[i] = i;

                for (int i = 0; i < count; i++)
                {
                    for (int j = 0; j < count - 1; j++)
                    {
                        if (members[rank[j]].points <
                            members[rank[j + 1]].points)
                        {
                            int temp = rank[j];
                            rank[j] = rank[j + 1];
                            rank[j + 1] = temp;
                        }
                    }
                }

                cout << "\n===== LEADERBOARD =====\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nRank " << i + 1;
                    members[rank[i]].display();
                }

                break;
            }

            case 6:
            {
                int a, b;

                cout << "Enter First Member ID: ";
                cin >> a;

                cout << "Enter Second Member ID: ";
                cin >> b;

                if (a < 1 || a > count ||
                    b < 1 || b > count)
                {
                    cout << "Invalid ID!\n";
                    break;
                }

                if (members[a - 1] > members[b - 1])
                    cout << members[a - 1].name
                         << " has more points.\n";

                else if (members[b - 1] > members[a - 1])
                    cout << members[b - 1].name
                         << " has more points.\n";

                else
                    cout << "Both have Equal Points!\n";

                break;
            }

            case 7:
                cout << "Total Issued Points: "
                     << Member::totalIssued << endl;
                break;

            case 8:
                cout << "Enter Member ID: ";
                cin >> id;

                if (id < 1 || id > count)
                    cout << "Member Not Found!\n";
                else
                    members[id - 1].display();

                break;

            case 9:
            {
                string searchName;
                bool found = false;

                cout << "Enter Customer Name: ";
                cin >> searchName;

                for (int i = 0; i < count; i++)
                {
                    if (members[i].name == searchName)
                    {
                        members[i].display();
                        found = true;
                    }
                }

                if (!found)
                    cout << "Customer Not Found!\n";

                break;
            }

            case 10:
                saveData(members, count);
                cout << "Data Saved Successfully!\n";
                cout << "Thank You For Using Hotel Manager!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 10);

    return 0;
}
