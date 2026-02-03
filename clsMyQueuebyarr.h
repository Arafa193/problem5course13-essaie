#pragma once
#include "clsMyDynamicarray.h"
template<class T>
class clsMyQueuebyarr
{
protected:
	clsMyDynamicarray <T> _Arr;
public:
	bool Push(T value)
	{
		 return _Arr.InsertatEnd(value);
	}
	int Size()
	{
		return _Arr.Size();
	}
	void Print()
	{
		_Arr.Print();
	}

    T front()
    {
        return  (_Arr.GetItem(0));
    }
    T Back()
    {
        return _Arr.GetItem(_Arr.Size() - 1);
    }
    void Pop()
    {
        _Arr.DeletefirstItem();
    }
    int GetItem(int index)
    {
        return _Arr.GetItem(index);
    }

    void ReverseQueue()
    {
        _Arr.Reverse();
    }
    bool UpdateQueueItem(int index, T value)
    {
        return _Arr.UpdateItem(index,value);
    }
    void InsertAfterQueue(int index, T value)
    {
        _Arr.InserAfter(index, value);
    }

    bool Insertatfront(T value)
    {
       return _Arr.InsertatEnd(value);
    }
    bool Insertatback(T value)
    {
       return _Arr.Insertatbegining(value);
    }
    void ClearQueue()
    {
        _Arr.Clear();
    }
};

