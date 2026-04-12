#pragma once

#include "ClsMyQueue.h"




	template <class T>
	class ClsMyStack : public ClsMyQueue <T>
	{
	private:


	public:

		void Push(T Value)
		{
			ClsMyQueue <T>::_MyQueue.InsertAtBegininng(Value);
		}

		void Pop()
		{
			ClsMyQueue <T>::_MyQueue.DeleteLastNode();
		}
	};

