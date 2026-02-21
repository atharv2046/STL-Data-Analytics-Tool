#include <bits/stdc++.h>
#include <chrono>
using namespace std;

using Row = vector<string>;
vector<Row> dataset;
vector<string> headers;

// ================= CSV LOADER =================
void loadCSV(const string& filename) {
    ifstream file(filename);
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string value;
        Row row;

        while (getline(ss, value, ',')) {
            row.push_back(value);
        }
        dataset.push_back(row);
    }

    headers = dataset[0];
    dataset.erase(dataset.begin());
}

// ================= DISPLAY =================
void printData(const vector<Row>& data) {
    for (auto& h : headers) cout << h << "\t";
    cout << "\n-------------------------------------------\n";

    for (auto& row : data) {
        for (auto& val : row) cout << val << "\t";
        cout << "\n";
    }
}

// ================= FILTER =================
vector<Row> filterData(int colIndex, const string& value) {
    vector<Row> result;

    copy_if(dataset.begin(), dataset.end(), back_inserter(result),
        [&](const Row& row) {
            return row[colIndex] == value;
        });

    return result;
}

// ================= SORT =================
void sortByColumn(int colIndex) {
    sort(dataset.begin(), dataset.end(),
        [&](const Row& a, const Row& b) {
            return a[colIndex] < b[colIndex];
        });
}

// ================= GROUP BY SUM =================
map<string, double> groupBySum(int groupCol, int valueCol) {
    map<string, double> result;

    for (auto& row : dataset) {
        result[row[groupCol]] += stod(row[valueCol]);
    }

    return result;
}

// ================= STATS =================
double mean(const vector<double>& nums) {
    return accumulate(nums.begin(), nums.end(), 0.0) / nums.size();
}

double median(vector<double> nums) {
    sort(nums.begin(), nums.end());
    int n = nums.size();
    return (n % 2 == 0) ? (nums[n/2-1] + nums[n/2]) / 2 : nums[n/2];
}

// ================= PERFORMANCE TIMER =================
template<typename Func>
void measureTime(Func func) {
    auto start = chrono::high_resolution_clock::now();
    func();
    auto end = chrono::high_resolution_clock::now();

    cout << "Execution Time: "
         << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
}

// ================= MENU =================
void showMenu() {
    cout << "\n===== STL DATA ANALYTICS TOOL =====\n";
    cout << "1. Display Data\n";
    cout << "2. Filter Data\n";
    cout << "3. Sort Data\n";
    cout << "4. Group By Sum\n";
    cout << "5. Column Statistics\n";
    cout << "6. Exit\n";
    cout << "Choose option: ";
}

// ================= MAIN =================
int main() {
    loadCSV("dataset.csv");

    int choice;
    while (true) {
        showMenu();
        cin >> choice;

        if (choice == 1) {
            printData(dataset);
        }

        else if (choice == 2) {
            int col;
            string value;
            cout << "Column index: ";
            cin >> col;
            cout << "Value to filter: ";
            cin >> value;

            auto result = filterData(col, value);
            printData(result);
        }

        else if (choice == 3) {
            int col;
            cout << "Column index to sort: ";
            cin >> col;

            measureTime([&]() { sortByColumn(col); });
            cout << "Sorted successfully!\n";
        }

        else if (choice == 4) {
            int gCol, vCol;
            cout << "Group column index: ";
            cin >> gCol;
            cout << "Value column index: ";
            cin >> vCol;

            auto result = groupBySum(gCol, vCol);
            for (auto& pair : result) {
                cout << pair.first << " -> " << pair.second << "\n";
            }
        }

        else if (choice == 5) {
            int col;
            cout << "Column index: ";
            cin >> col;

            vector<double> nums;
            for (auto& row : dataset) nums.push_back(stod(row[col]));

            cout << "Mean: " << mean(nums) << "\n";
            cout << "Median: " << median(nums) << "\n";
        }

        else if (choice == 6) {
            cout << "Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}