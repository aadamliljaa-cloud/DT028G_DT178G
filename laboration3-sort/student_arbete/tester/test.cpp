#include <iostream>
#include "is_sorted.h"
#include "merge_sorted.h"

int main() {

// Testar sorterade, osorterade och duplicerade tal.

    bool testSorted = is_sorted("tester/sorted.txt");
    bool testUnsorted = is_sorted("tester/unsorted.txt");
    bool testDuplicates = is_sorted("tester/duplicates.txt");

    std::cout << std::boolalpha;

    std::cout << "Sorted: " << testSorted << "\n";
    std::cout << "Unsorted: " << testUnsorted << "\n";
    std::cout << "Duplicates: " << testDuplicates << "\n";
    
// Slår ihop två sorterade filer och kontrollerar resultatet.

    merge_sorted("tester/merge1.txt", "tester/merge2.txt", "tester/merged_test.txt");
    bool testMerged = is_sorted("tester/merged_test.txt");
    std::cout << "Merged: " << testMerged << "\n";
    
    return 0;
}