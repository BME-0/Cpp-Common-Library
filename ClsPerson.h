#pragma once

#include <iostream>
#include <string>
#include "ClsAddress.h"

using namespace std;




	class ClsPerson :public ClsAddress
	{
	private:

		int _ID = 0;
		string _FirstName = "";
		string _LastName = "";

	public:

		static int CounterID;

		//-----------------------------
		// Constructor
		ClsPerson(string FirstName, string LastName, string Country, string City,
			string ZipCode, string Street, string Email, string Phone) :
			ClsAddress(Country, "Null", City, ZipCode, Street, "Null", Email, Phone, "Null")
		{
			CounterID++;

			_ID = CounterID;
			_FirstName = FirstName;
			_LastName = LastName;
		}

		ClsPerson(bool IsInhert, string FirstName, string LastName, string Country, string City,
			string ZipCode, string Street, string Email, string Phone) :
			ClsAddress(Country, "Null", City, ZipCode, Street, "Null", Email, Phone, "Null")
		{
			_FirstName = FirstName;
			_LastName = LastName;
		}
		//-----------------------------
		// Property Get - Read Only
		int GetID()
		{
			return _ID;
		}

		// DeclSpec
		__declspec(property(get = GetID))int id;
		//-----------------------------
		// Property Set
		void SetFirstName(string FirstName)
		{
			_FirstName = FirstName;
		}

		// Property Get
		string GetFirstName()
		{
			return _FirstName;
		}

		// DeclSpec
		__declspec(property(get = GetFirstName, put = SetFirstName))string firstname;
		//-----------------------------
		// Property Set
		void SetLastName(string LastName)
		{
			_LastName = LastName;
		}

		// Property Get
		string GetLastName()
		{
			return _LastName;
		}

		// DeclSpec
		__declspec(property(get = GetLastName, put = SetLastName))string lastname;
		//-----------------------------
		// Property Get - Read Only
		string GetFullName()
		{
			return _FirstName + " " + _LastName;
		}

		// DeclSpec
		__declspec(property(get = GetFullName))string fullname;
		//-----------------------------

		void Print()
		{
			cout << "\nPerson Card:";
			cout << "\n---------------\n";
			cout << "\nPerson ID : " << _ID;
			cout << "\nFirst Name: " << _FirstName;
			cout << "\nLast Name : " << _LastName;
			cout << "\nFull Name : " << GetFullName();
			cout << "\nCountry   : " << GetCountry();
			cout << "\nCity      : " << GetCity();
			cout << "\nZipCode   : " << GetZipCode();
			cout << "\nStreet    : " << GetStreet();
			cout << "\nEmail     : " << GetEmail();
			cout << "\nPhone     : " << GetPhone() << endl;
		}

	};

