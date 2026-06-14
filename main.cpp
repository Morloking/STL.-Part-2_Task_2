#include <iostream>
#include <algorithm>
#include <iterator>
#include <vector>
#include <list>
#include <set>
#include <string>

template <typename Container>
void print(const Container& con) {
	if (con.empty()) {
		std::cout << "\n";
		return;
	}
	std::copy(con.begin(), std::prev(con.end()), 
		std::ostream_iterator <typename Container::value_type> (std::cout, ", "));

	std::cout << *(std::prev(con.end())) << "\n";
}

int main() {
	std::set<std::string> testSet = { "one", "two", "three", "four" };
	print(testSet); // four one three two. помните почему такой порядок? :)

	std::list<std::string> testList = { "one", "two", "three", "four" };
	print(testList); // one, two, three, four

	std::vector<std::string> testVector = { "one", "two", "three", "four" };
	print(testVector); // one, two, three, four
	return 0;
}
