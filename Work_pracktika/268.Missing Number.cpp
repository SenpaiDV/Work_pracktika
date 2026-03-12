#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int>& nums) // метод
    {
        int n = nums.size(); // кразмер массива
        int SummPravilnaia = n * (n + 1) / 2; //  сумма всех элементов массива
        int SummVector = 0; // накопительная перменная  
        for (int num : nums) SummVector += num; // накомление
        return SummPravilnaia - SummVector; // разница для определения отсутсвующего элемента
    }
};

int main() 
{
    Solution elements; // объект класса для доступа к методу
    vector<int> data = { 3, 0, 2, 4, 5, 6}; // тестовай массив

    int result = elements.missingNumber(data); // запись результата

    cout << "The missing number is: " << result << endl; // вывод
}