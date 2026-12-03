#include <iostream>
#include "PrintJob.h"
using namespace std;

int main()
{
    SingleSidedPrintJob singleSided(11);
    DoubleSidedPrintJob doubleSided(11);
    PhotoPrintJob photos(9);

    PrintJob* jobs[] = { &singleSided, &doubleSided, &photos };

    cout << "Sheets needed:" << endl;
    for (PrintJob* job : jobs)
    {
        cout << (*job).sheetsNeeded() << endl;
    }

    return 0;
}