#pragma once

#include <iostream>
#include <string>

using namespace std;




	template <class T>
	class ClsDynamicArray
	{
	private:

		int _Size;
		T* MyDynamic;
		T* TempArray;

	public:

		//------------------------------

		ClsDynamicArray()
		{
			_Size = 0;
			MyDynamic = new T[_Size];
		}

		ClsDynamicArray(int Size)
		{
			if (Size < 0)
			{
				_Size = 0;
			}

			_Size = Size;
			MyDynamic = new T[_Size];
		}

		~ClsDynamicArray()
		{
			delete[] MyDynamic;
		}

		//------------------------------

		void Resize(int Size)
		{
			if (Size < 0)
				Size = 0;

			int elementsToCopy = (Size < _Size) ? Size : _Size;

			TempArray = new T[Size];

			for (int R = 0; R < elementsToCopy; R++)
			{
				TempArray[R] = MyDynamic[R];
			}

			if (MyDynamic != nullptr) {
				delete[] MyDynamic;
				MyDynamic = nullptr;
			}

			MyDynamic = TempArray;

			_Size = Size;
		}

		bool SetItem(int Index, T Value)
		{
			if (Index > _Size - 1 || Index < 0)
				return false;

			*(MyDynamic + Index) = Value;

			return true;
		}

		bool IsEmpty()
		{
			return (_Size <= 0) ? true : false;
		}

		T GetItem(int Index)
		{
			if (Index > _Size - 1 || Index < 0)
				return NULL;


			return *(MyDynamic + Index);
		}

		int Size()
		{
			return _Size;
		}

		void Reverse()
		{
			TempArray = new T[_Size];

			for (int R = 0; R < _Size; R++)
			{
				TempArray[R] = MyDynamic[_Size - 1 - R];
			}

			delete[]MyDynamic;
			MyDynamic = TempArray;
		}

		bool DeleteItemAtIndex(int Index)
		{
			if (Index > _Size - 1 || Index < 0)
				return false;

			_Size--;
			TempArray = new T[_Size];

			// Copy all number before index
			for (int R = 0; R < Index; R++)
			{
				TempArray[R] = MyDynamic[R];
			}

			for (int R = Index + 1; R < _Size + 1; R++)
			{
				TempArray[R - 1] = MyDynamic[R];
			}

			delete[] MyDynamic;
			MyDynamic = TempArray;

			return true;
		}

		bool DeleteItem(T Value)
		{
			return DeleteItemAtIndex(Find(Value));
		}

		bool DeleteFirstItem()
		{
			return DeleteItemAtIndex(0);
		}

		bool DeleteLastItem()
		{
			return DeleteItemAtIndex(_Size - 1);
		}

		bool InsertAt(int Index, T Value)
		{
			if (Index > _Size || Index < 0)
				return false;

			_Size++;
			TempArray = new T[_Size];

			for (int R = 0; R < Index; R++)
			{
				TempArray[R] = MyDynamic[R];
			}

			TempArray[Index] = Value;

			for (int R = Index; R < _Size - 1; R++)
			{
				TempArray[R + 1] = MyDynamic[R];
			}

			delete[] MyDynamic;
			MyDynamic = TempArray;

			return true;
		}

		bool InsertAtBegininng(T Value)
		{
			return InsertAt(0, Value);
		}

		bool InsertAtEnd(T Value)
		{
			return InsertAt(_Size, Value);
		}

		bool InsertAfter(int Index, T Value)
		{
			if (Index < 0 || Index>_Size)
				return false;

			return InsertAt(Index + 1, Value);
		}

		bool InsertBefore(int Index, T Value)
		{
			if (Index < 0 || Index>_Size - 1)
				return false;

			return InsertAt(Index, Value);
		}

		T Find(T Value)
		{
			for (int R = 0; R < _Size; R++)
			{
				if (MyDynamic[R] == Value)
					return R;
			}

			return -1;
		}

		void Clear()
		{
			Resize(0);
		}

		void Print()
		{
			if (_Size <= 0)
			{
				cout << "\nNULL\n";
				return;
			}

			cout << "\nList:\n";

			for (int R = 0; R < _Size; R++)
			{
				cout << *(MyDynamic + R) << " ";
			}

			cout << endl;
		}
	};

