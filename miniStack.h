#ifndef MINISTACK_H
#define MINISTACK_H

using namespace std;

template <class DataType> 
class miniStackVT{
	private: 
		vector<DataType> content;
		int elementCount;
	public: 
		miniStackVT();
		~miniStackVT();
		int size() const;
		bool IsEmpty() const;
		void Push(const DataType &);
		void PrintStack() const;
		void Pop();

		DataType& TopStack();
};

template <class DataType>
class miniStackLT{
	private:
		list<DataType> content;
		int elementCount;
	public: 
		miniStackLT();
		~miniStackLT();
		int size() const;
		bool IsEmpty() const;
		void Push(const DataType&);
		void PrintStack() const;
		void Pop();

		DataType& TopStack();
};

template <class DataType>
class miniStackDA{
	private:
		DataType *content;
		int elementCount;
	public: 
		miniStackDA();
		~miniStackDA();
		int size() const;
		bool IsEmpty() const;
		void Push(const DataType&);
		void PrintStack() const;
		void Pop();

		DataType& TopStack();
};

#include "miniStack.cpp"
#endif
