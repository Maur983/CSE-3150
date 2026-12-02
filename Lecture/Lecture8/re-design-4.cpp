#include <iostream>
#include <memory>
#include <vector>

// Abstract algorithm interface
class SortStrategy {
public:
  virtual void sort(std::vector<int>& data) const = 0;
  virtual ~SortStrategy() {}
};

// Concrete algorithm 1: Bubble Sort
class BubbleSort : public SortStrategy {
public:
  void sort(std::vector<int>& data) const override {
    for (size_t i = 0; i < data.size(); ++i) {
	  for (size_t j = 0; j < data.size() - i - 1; ++j) {
	    if (data[j] > data[j + 1])
	      std::swap(data[j], data[j + 1]);
	  }
    }
    std::cout << "Sorted using BubbleSort\n";
  }
};


// Concrete algorithm 2: Selection Sort
class SelectionSort : public SortStrategy {
public:
  void sort(std::vector<int>& data) const override {
    for (size_t i = 0; i < data.size(); ++i) {
      size_t minIndex = i;
      for (size_t j = i + 1; j < data.size(); ++j) {
	if (data[j] < data[minIndex])
	  minIndex = j;
      }
      std::swap(data[i], data[minIndex]);
    }
    std::cout << "Sorted using SelectionSort\n";
  }
};

// Client code
class Sorter {
  std::shared_ptr<SortStrategy> strategy;
public:
  Sorter(std::shared_ptr<SortStrategy> strat) : strategy(strat) {}
  void setStrategy(std::shared_ptr<SortStrategy> strat) { strategy = strat; }
  void sortData(std::vector<int>& data) const { strategy->sort(data); }
};


int main() {
  std::vector<int> data = {5, 3, 8, 1, 4};
  
  // Client depends only on the abstract algorithm interface
  Sorter sorter(std::make_shared<BubbleSort>());
  sorter.sortData(data); // uses BubbleSort
  
  sorter.setStrategy(std::make_shared<SelectionSort>());
  sorter.sortData(data); // now uses SelectionSort
  
  return 0;
}
