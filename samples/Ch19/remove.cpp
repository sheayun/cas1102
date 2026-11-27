#include <iostream>
#include <vector>

using std::cout;
using std::endl;

int main()
{
    std::vector<int> v = {1, 2, 3, 1, 2, 3, 7, 8, 9, 10};

    cout << "Original vector:\n";
    for (int i : v) {
        cout << i << " ";
    }
    cout << endl;

    std::vector<int>::iterator it;
    it = remove(v.begin(), v.begin() + 8, 2);
    cout << "At the iterator: " << *it << endl;

    cout << "Vector after removing 2's:\n";
    for (int i : v) {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}
