#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    const int MONTHS = 12;
    double profit[MONTHS];

    cout << "¬ведите прибыль фирмы за 12 мес€цев:" << endl;
    for (int i = 0; i < MONTHS; i++)
    {
        cout << "ћес€ц " << (i + 1) << ": ";
        cin >> profit[i];
    }

    int start_month, end_month;
    cout << "\n¬ведите начальный мес€ц диапазона (1-12): ";
    cin >> start_month;
    cout << "¬ведите конечный мес€ц диапазона (1-12): ";
    cin >> end_month;

    if (start_month < 1 || start_month > 12 ||
        end_month < 1 || end_month > 12 ||
        start_month > end_month)
    {
        cout << "ќшибка! Ќеверный диапазон мес€цев." << endl;
        return 1;
    }

    double min_profit = profit[start_month - 1];
    double max_profit = profit[start_month - 1];
    int min_month = start_month;
    int max_month = start_month;

    for (int i = start_month; i <= end_month; i++)
    {
        int index = i - 1;

        if (profit[index] < min_profit)
        {
            min_profit = profit[index];
            min_month = i;
        }
        if (profit[index] > max_profit)
        {
            max_profit = profit[index];
            max_month = i;
        }
    }

    cout << "\n¬ диапазоне с " << start_month << " по " << end_month << " мес€ц:" << endl;
    cout << "ћаксимальна€ прибыль: " << max_profit << " в мес€це " << max_month << endl;
    cout << "ћинимальна€ прибыль: " << min_profit << " в мес€це " << min_month << endl;

    return 0;
}