#pragma once

#include <iostream>
#include <string>

using namespace std;

	class ClsAddress
	{
	private:

		enum EnMode
		{
			EmptyMode = 0, UpdateMode = 1
		};

		string _Country;
		string _StateProvince;
		string _City;
		string _ZipCode;
		string _Street;
		string _BuildingNumber;
		string _StreetLine2;
		string _Email;
		string _Phone;

		EnMode _Mode;

	public:

		//----------------------------------
		// Constructor
		ClsAddress()
		{
			_Country = "";
			_StateProvince = "";
			_City = "";
			_ZipCode = "";
			_Street = "";
			_BuildingNumber = "";
			_StreetLine2 = "";
			_Email = "";
			_Phone = "";

			_Mode = EnMode::EmptyMode;
		}

		ClsAddress(string Country, string State, string City, string ZipCode, string Street, string BuildingNumber, string Email, string Phone, string StreetLine2 = "")
		{
			_Country = Country;
			_StateProvince = State;
			_City = City;
			_ZipCode = ZipCode;
			_Street = Street;
			_BuildingNumber = BuildingNumber;
			_StreetLine2 = StreetLine2;
			_Email = Email;
			_Phone = Phone;

			_Mode = EnMode::UpdateMode;
		}
		//----------------------------------
		// Property Set
		void SetCountry(string Country)
		{
			_Mode = EnMode::UpdateMode;

			_Country = Country;
		}

		// PropertyGet
		string GetCountry()
		{
			return _Country;
		}

		// DeclSpec
		__declspec(property(get = GetCountry, put = SetCountry))string country;
		//----------------------------------
		// Property Set
		void SetState(string State)
		{
			_Mode = EnMode::UpdateMode;

			_StateProvince = State;
		}

		// PropertyGet
		string GetState()
		{
			return _StateProvince;
		}

		// DeclSpec
		__declspec(property(get = GetState, put = SetState))string state;
		//----------------------------------
		// Property Set
		void SetCity(string City)
		{
			_Mode = EnMode::UpdateMode;

			_City = City;
		}

		// PropertyGet
		string GetCity()
		{
			return _City;
		}

		// DeclSpec
		__declspec(property(get = GetCity, put = SetCity))string city;
		//----------------------------------
		// Property Set
		void SetZipCode(string ZipCode)
		{
			_Mode = EnMode::UpdateMode;

			_ZipCode = ZipCode;
		}

		// PropertyGet
		string GetZipCode()
		{
			return _ZipCode;
		}

		// DeclSpec
		__declspec(property(get = GetZipCode, put = SetZipCode))string zipcode;
		//----------------------------------
		// Property Set
		void SetStreet(string Street)
		{
			_Mode = EnMode::UpdateMode;

			_Street = Street;
		}

		// PropertyGet
		string GetStreet()
		{
			return _Street;
		}

		// DeclSpec
		__declspec(property(get = GetStreet, put = SetStreet))string street;
		//----------------------------------
		// Property Set
		void SetBuildingNumber(string BuildingNumber)
		{
			_Mode = EnMode::UpdateMode;

			_BuildingNumber = BuildingNumber;
		}

		// PropertyGet
		string GetBuildingNumber()
		{
			return _BuildingNumber;
		}

		// DeclSpec
		__declspec(property(get = GetBuildingNumber, put = SetBuildingNumber))string buildingnumber;
		//----------------------------------
		// Property Set
		void SetStreetLine2(string StreetLine2)
		{
			_Mode = EnMode::UpdateMode;

			_StreetLine2 = StreetLine2;
		}

		// PropertyGet
		string GetStreetLine2()
		{
			return _StreetLine2;
		}

		// DeclSpec
		__declspec(property(get = GetStreetLine2, put = SetStreetLine2))string streetline2;
		//----------------------------------
		// Property Set
		void SetEmail(string Email)
		{
			_Mode = EnMode::UpdateMode;

			_Email = Email;
		}

		// PropertyGet
		string GetEmail()
		{
			return _Email;
		}

		// DeclSpec
		__declspec(property(get = GetEmail, put = SetEmail))string email;
		//----------------------------------
		// Property Set
		void SetPhone(string Phone)
		{
			_Mode = EnMode::UpdateMode;

			_Phone = Phone;
		}

		// PropertyGet
		string GetPhone()
		{
			return _Phone;
		}

		// DeclSpec
		__declspec(property(get = GetPhone, put = SetPhone))string phone;
		//----------------------------------

		/*void Print()
		{
			if (_Mode == EnMode::EmptyMode)
			{
				cout << "\nNull\n";
			}
			else
			{
				cout << "\nCountry       : " << _Country;
				cout << "\nState         : " << _StateProvince;
				cout << "\nCity          : " << _City;
				cout << "\nZipCode       : " << _ZipCode;
				cout << "\nStreet        : " << _Street;
				cout << "\nBuildingNumber: " << _BuildingNumber;
				cout << "\nEmail         : " << _Email;
				cout << "\nPhone         : " << _Phone;
				cout << "\nStreetLine2   : " << _StreetLine2 << endl;
			}
		}*/
	};


