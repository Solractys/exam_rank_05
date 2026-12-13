#include "searchable_bag.hpp"
#include "array_bag.hpp"

class searchable_array_bag : public searchable_bag, public array_bag
{
	public:
		searchable_array_bag();
		searchable_array_bag(const searchable_array_bag &);
		searchable_array_bag &operator=(const searchable_array_bag &other);
		~searchable_array_bag();
		void insert (int);
		void insert (int *, int);
		void print() const;
		void clear();
		bool has(int) const;
}
