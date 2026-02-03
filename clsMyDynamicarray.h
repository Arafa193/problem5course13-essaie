#pragma once
using namespace std;
template <class T>
class clsMyDynamicarray
{
protected:
	int _Size = 0;
	T* Temparray;
public:
	T* originalArray;
	clsMyDynamicarray(int Size = 0)
	{
		if (Size < 0)
		{
			Size = 0;
		}

		_Size = Size;

		originalArray = new T[_Size];
	}
	~clsMyDynamicarray <T>()
	{
		delete[] originalArray;
	}


	bool SetItem(int index, T value)
	{
		if (_Size <= 0 || index > _Size)
		{
			return false;
		}

		originalArray[index] = value;
		return true;

	}
	int Size()
	{
		return _Size;
	}
	bool IsEmpty()
	{
		if (_Size != 0)
		{
			return true;
		}
		return false;
	}
	void Print()
	{
		for (int i = 0; i <= _Size - 1; i++)
		{
			cout << originalArray[i] << " ";
		}
		cout << endl;
	}

	/*void Reseize(int Size)
	{
		_Size = Size;

	}*/
	void Reseize(int newsize)
	{
		if (newsize < 0)
		{
			newsize = 0;
		};
		Temparray = new T[newsize];
		if (newsize < _Size)
			_Size = newsize;
		for (int i = 0; i < _Size; i++)
		{
			Temparray[i] = originalArray[i];
		}
		_Size = newsize;
		delete[]originalArray;
		originalArray = Temparray;


	}

	T GetItem(int index)
	{
		if (index<0 || index>_Size)
		{
			return 0;
		}
		return originalArray[index];
	}
	void Reverse()
	{
		Temparray = new T[_Size];
		T temp = 0;
		for (int i = 0; i <= _Size - 1; i++)
		{
			Temparray[i] = originalArray[_Size - i - 1];
			//temp = originalArray[i];
			//originalArray[i] = originalArray[_Size - i - 1];
			//originalArray[_Size - i - 1] = temp;
		}
		delete[] originalArray;
		originalArray = Temparray;
	}
	void Clear()
	{
		//Reseize(0);
		_Size = 0;
		Temparray = new T[_Size];
		delete[] originalArray;
		originalArray = Temparray;
	}
	bool DeleteItem(int index)
	{
		if (index > _Size || index < 0)
		{
			return false;
		}

		_Size--;
		Temparray = new T[_Size];
		int i = 0;

		for (int i = 0; i < index; i++)
		{
			Temparray[i] = originalArray[i];
		}

		for (int i = index + 1; i < _Size + 1; i++)
		{
			Temparray[i - 1] = originalArray[i];
		}

		delete[] originalArray;
		originalArray = Temparray;
		return true;
	}
	/*void DeleteItem1(int index)
	{
		Temparray = new T[_Size - 1];
		T z = GetItem(index);
		int i = 0;
		int j = 0;
		while ((i <= _Size - 1) && (j<=_Size-2))
		{
			T x = GetItem(i);
			if (x == z)
			{
				Temparray[j] = originalArray[i + 1];
				i++;

			}
			else
			{

				Temparray[j] = originalArray[i];
			}
			i++;
			j++;
		}

		delete[] originalArray;
		originalArray = Temparray;
		Reseize(_Size-1);
	}*/
	bool DeletefirstItem()
	{
		if (DeleteItem(0))
		{
			return true;
		}
		else
		{
			return false;
		}
	}

	bool DeletelastItem()
	{
		if (DeleteItem(_Size - 1))
		{
			return true;
		}
		return false;
	}
	int Find(T value)
	{
		for (int i = 0; i <= _Size - 1; i++)
		{
			if (originalArray[i] == value)
			{
				return i;
			}
		}
		return -1;
	}

	bool DeleteItembyvalue(T value)
	{
		int index = Find(value);
		if (index == -1)
		{
			return false;
		}
		else
		{
			DeleteItem(index);
			return true;
		}
	}
	bool InsertAt(int index, T value)
	{
		if (index > _Size || index < 0)
		{
			return false;
		}

		_Size++;
		Temparray = new T[_Size];

		for (int i = 0; i <= index - 1; i++)
		{
			Temparray[i] = originalArray[i];
		}
		Temparray[index] = value;
		for (int i = index + 1; i < _Size; i++)
		{
			Temparray[i] = originalArray[i - 1];
		}
		delete[] originalArray;
		originalArray = Temparray;
		return true;
	}

	bool Insertatbegining(T value)
	{
		return InsertAt(0, value);
	}
	bool InsertatEnd(T value)
	{
		return	InsertAt(_Size, value);
	}
	bool InserAfter(int index, T value)
	{
		if (index > _Size)
		{
			return InsertAt(_Size - 1, value);
		}
		else
			return InsertAt(index + 1, value);
	}
	bool Inserbefore(int index, T value)
	{
		if (index > _Size)
		{
			return InsertAt(0, value);
		}
		else
			return InsertAt(index - 1, value);
	}
	bool UpdateItem(int index, T value)
	{
		if (DeleteItem(index))
		{
			return InsertAt(index, value);
		}
		
	}
};

