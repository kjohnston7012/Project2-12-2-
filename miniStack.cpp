#include "miniStack.h"
#include "vector"
#include <iostream>

//
// MINISTACKVA
//

template <class DataType>
miniStackVT<DataType>::miniStackVT(){
	content.resize(0);
}

template <class DataType>
miniStackVT<DataType>:: ~miniStackVT(){
	if(content!=NULL)
		delete [] content;
}

template <class DataType>
int miniStackVT<DataType>::size() const{
	return content.size();
}

template <class DataType>
bool miniStackVT<DataType>::IsEmpty() const{
	return content.empty();
}

template <class DataType> 
void miniStackVT<DataType>::Push(const DataType& item){
	content.push_back(item);
}

template <class DataType>
void miniStackVT<DataType>::PrintStack() const{
	for (int i=content.size()-1; i>0; i--){
		cout << content[i] << " " << endl;
	}
}

template <class DataType>
void miniStackVT<DataType>::Pop(){
	if(content.empty())
		throw underflowError("Stack empty");
	content.pop_back();
}

template <class DataType>
DataType& TopStack(){
	if(content.empty())
		throw underflowError("Stack empty");
	return content.back();
}

/*

//
// MINISTACKLT 
//

template <class Datatype>
miniStackLT<DataType>::miniStackLT(){
	
}

template <class DataType> 
void miniStackLT<DataType>::~miniStackLT(){

}

template <class DataType>
int miniStackLT<DataType>::size(){

}

template <class DataType>
bool miniStackLT<DataType::IsEmpty() const{

}

template <class DataType>
void miniStackLT<DataType>::Push(const DataType& item){

}

template <class DataType>
void miniStackLT<DataType>::PrintStack() const{

}

template <class DataType>
void miniStackVT<DataType>::Pop(){

}

template <class DataType> 
DataType& TopStack(){

}

//
// MINISTACKDA
//

template <class DataType> 
miniStackDA<DataType>::miniStackDA(){

}

template <class DataType>
void miniStackDA<DataType>::~miniStackDA(){

}

template <class DataType>
int miniStackDA<DataType>::size() const{

}

template <class DataType>
bool miniStackDA<DataType>::IsEmpty() const{

}

template <class DataType>
void miniStackDA<DataType>::Push(const DataType&){

}

template <class DataType>
void miniStackDA<DataType>::PrintStack() const{

}

template <class DataType>
void miniStackDA<DataType>::Pop(){

}

*/
