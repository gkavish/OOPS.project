#include <iostream>
#include <string>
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
            return "Basic";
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
            cout << "Enter positive points!\n";
        else if (p > points)
            cout << "Not Enough Points!\n";
        else
        {
            points -= p;
            cout << "Points Redeemed Successfully!\n";
        }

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


int main()
{
    Member members[10];
    int count = 5;

    members[0].registerMember(1, "Rahul", 150);
    members[1].registerMember(2, "Aman", 650);
    members[2].registerMember(3, "Priya", 1200);
    members[3].registerMember(4, "Karan", 80);
    members[4].registerMember(5, "Neha", 450);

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
                if (count == 10)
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

                members[count].registerMember(
                    count + 1, name, p
                );

                count++;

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

                members[id - 1] -= p;
                break;
            case 4:
                for (int i = 0; i < count; i++)
                    members[i].display();

                break;

           
            case 5:
            {
                int rank[10];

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
                cout << "Thank You For Using Hotel Manager!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 10);

    return 0;
}