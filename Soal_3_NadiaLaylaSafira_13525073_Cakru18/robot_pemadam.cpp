#include <bits/stdc++.h>
using namespace std;

class Robot_Pemadam
{
private:
    int jarak;
    string status;

public:
    void inputSensor(int n)
    {
        jarak = n;
        prosesLogika(jarak);
    }

    void prosesLogika(int n)
    {
        if (n > 20)
        {
            status = "Maju Mencari Api";
        }
        else if (n > 5 && n <= 20)
        {
            status = "UDAH DEKET NIH BRAY";
        }
        else if (n <= 5)
        {
            status = "Posisi Tepat! gas semprot kali ya!";
        }
    }

    void cetakStatus()
    {
        cout << "[Sensor: " << (int)jarak << "cm] -> Action:[" << status << "]" << endl;
    }
};

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n;
    Robot_Pemadam robot;
    cin >> n;

    while (n != 67)
    {
        robot.inputSensor(n);
        robot.cetakStatus();
        cin >> n;
    }

    return 0;
}