#ifndef MINIQUEUE_H
#include MINIQUEUE_H

template<class DataType>
class miniQueueVT{
	private:
		vector<DataType> content;
		int elementCount;
	public:
		miniQueueVT();
		~miniQueueVT();
		void enqueue(const DataType &);
		void dequeue();
		DataType& front();
		void PrintQueue() const;
		bool IsEmpty() const;
		int size() const;
};

template<class DataType>
class miniQueueLT{
	private: 
		list<DataType> content;
		int elementCount;
	public: 
		miniQueueLT();
		~miniQueueLT();
		void enqueue(const DataType &);
		void dequeue();
		DataType& front();
		void PrintQueue() const;
		bool IsEmpty() const;
		int size() const;
};

template<class DataType>
class miniQueueDA{
	private: 
		DataType *content;
		int elementCount;
	public: 
		miniQueueDA();
		~miniQueueDA();
		void enqueue(const DataType &);
		void dequeue();
		DataType& front();
		void PrintQueue() const;
		bool IsEmpty() const;
		int size() const;
};

#include "miniQueue.cpp"
#endif
