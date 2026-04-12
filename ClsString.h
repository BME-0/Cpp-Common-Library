#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <stack>

using namespace std;




	class ClsString
	{
	private:

		string _Value;

		vector <char> _vCollect;
		vector <string> _vSplit;

		stack <string> _Undo;
		stack <string> _Redo;

	public:

		//------------------------------
		// Constructor

		ClsString()
		{
			_Value = "";
		}

		ClsString(string Value)
		{
			_Undo.push(_Value);

			_Value = Value;
		}

		//------------------------------
		// Property Set
		void SetValue(string Value)
		{
			_Undo.push(_Value);

			_Value = Value;
		}

		// Property get
		string GetValue()
		{
			return _Value;
		}

		__declspec(property(get = GetValue, put = SetValue))string Value;
		//------------------------------

		enum EnCharaterCount
		{
			Capital = 1, Small = 2, Digit = 3, AllLetter = 4,
			Length = 5, Blank = 6, Vowels = 7, Consonants = 8
		};

		enum EnResults
		{
			RCapital = 1, RSmall = 2, RDigit = 3, RAllLetter = 4,
			RVowels = 5, RConsonants = 6
		};

		enum EnRemove
		{
			Punctuations = 1, Digits = 2, Both = 3
		};

		static string Encryption(string Text, int Key)
		{
			for (int R = 0; R < Text.length(); R++)
			{
				Text[R] = char(Text[R] + Key);
			}

			return Text;
		}

		void Encryption(int Key)
		{
			_Value = Encryption(_Value, Key);

			_Undo.push(_Value);
		}

		static string Decryption(string EncryptText, int Key)
		{
			return Encryption(EncryptText, Key * -1);
		}

		void Decryption(int Key)
		{
			_Value = Decryption(_Value, Key);

			_Undo.push(_Value);
		}

		static bool IsVowel(char Ch1)
		{
			Ch1 = tolower(Ch1);

			return (Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u');
		}

		static bool IsCharInArray(vector <char> Varr, char Ch1, bool MatchCase)
		{
			for (char& Ch : Varr)
			{
				if (MatchCase)
				{
					if (Ch == Ch1)
						return true;
				}
				else
				{
					if (tolower(Ch) == tolower(Ch1))
						return true;
				}
			}

			return false;
		}

		static char InvertLetter(char Ch1)
		{
			return (isupper(Ch1)) ? tolower(Ch1) : toupper(Ch1);
		}

		static int CountCapitalLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (isupper(Text.at(R)))
					Count++;
			}

			return Count;
		}

		int CountCapitalLetter()
		{
			return CountCapitalLetter(_Value);
		}

		static int CountSmallLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (islower(Text.at(R)))
					Count++;
			}

			return Count;
		}

		int CountSmallLetter()
		{
			return CountSmallLetter(_Value);
		}

		static int CountDigitLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (isdigit(Text.at(R)))
					Count++;
			}

			return Count;
		}

		int CountDigitLetter()
		{
			return CountDigitLetter(_Value);
		}

		static int CountBlank(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (Text[R] == ' ')
					Count++;
			}

			return Count;
		}

		int CountBlank()
		{
			return CountBlank(_Value);
		}

		static int CountAllLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (Text[R] != ' ' && !isdigit(Text[R]))
					Count++;
			}

			return Count;
		}

		int CountAllLetter()
		{
			return CountAllLetter(_Value);
		}

		static int CountVowelsLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (IsVowel(Text[R]))
					Count++;
			}

			return Count;
		}

		int CountVowelsLetter()
		{
			return CountVowelsLetter(_Value);
		}

		static int CountConsonantsLetter(string Text)
		{
			int	Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (!IsVowel(Text[R]) && !isdigit(Text[R]) && Text[R] != ' ')
					Count++;
			}

			return Count;
		}

		int CountConsonantsLetter()
		{
			return CountConsonantsLetter(_Value);
		}

		static int CountLetters(string Text, EnCharaterCount  Who)
		{
			int Count = 0;

			switch (Who)
			{
			case EnCharaterCount::Capital:
				Count = CountCapitalLetter(Text);
				break;
			case EnCharaterCount::Small:
				Count = CountSmallLetter(Text);
				break;
			case EnCharaterCount::Digit:
				Count = CountDigitLetter(Text);
				break;
			case EnCharaterCount::AllLetter:
				Count = CountAllLetter(Text);
				break;
			case EnCharaterCount::Blank:
				Count = CountBlank(Text);
				break;
			case EnCharaterCount::Vowels:
				Count = CountVowelsLetter(Text);
				break;
			case EnCharaterCount::Consonants:
				Count = CountConsonantsLetter(Text);
				break;
			case EnCharaterCount::Length:
				Count = Text.length();
				break;
			}

			return Count;

		}

		int CountLetters(EnCharaterCount  Who)
		{
			return CountLetters(_Value, Who);
		}

		static int CountLetters(string Text, char Ch1, bool MatchCase = true)
		{
			int Count = 0;

			for (int R = 0; R < Text.length(); R++)
			{
				if (MatchCase)
				{
					if (Text[R] == Ch1)
						Count++;
				}
				else
				{
					if (tolower(Text[R]) == tolower(Ch1))
						Count++;
				}
			}

			return Count;
		}

		int CountLetters(char Ch1, bool MatchCase = true)
		{
			return CountLetters(_Value, Ch1, MatchCase);
		}

		static vector <char> CollectChar(string Text, bool MatchCase, bool AllowDuplicates, EnResults Results)
		{
			vector <char> _vCollect;

			for (int R = 0; R < Text.length(); R++)
			{
				if (AllowDuplicates)
				{
					switch (Results)
					{
					case EnResults::RCapital:
						if (isupper(Text[R]))
							_vCollect.push_back(Text[R]);
						break;
					case EnResults::RSmall:
						if (islower(Text[R]))
							_vCollect.push_back(Text[R]);
						break;
					case EnResults::RDigit:
						if (isdigit(Text[R]))
							_vCollect.push_back(Text[R]);
						break;
					case EnResults::RAllLetter:
						if (!isdigit(Text[R]) && Text[R] != ' ')
							_vCollect.push_back(Text[R]);
						break;
					case EnResults::RVowels:
						if (IsVowel(Text[R]))
							_vCollect.push_back(Text[R]);
						break;
					case EnResults::RConsonants:
						if (!IsVowel(Text[R]) && !isdigit(Text[R]) && Text[R] != ' ')
							_vCollect.push_back(Text[R]);
						break;
					}
				}
				else
				{
					if (!IsCharInArray(_vCollect, Text[R], MatchCase))
					{
						switch (Results)
						{
						case EnResults::RCapital:
							if (isupper(Text[R]))
								_vCollect.push_back(Text[R]);
							break;
						case EnResults::RSmall:
							if (islower(Text[R]))
								_vCollect.push_back(Text[R]);
							break;
						case EnResults::RDigit:
							if (isdigit(Text[R]))
								_vCollect.push_back(Text[R]);
							break;
						case EnResults::RAllLetter:
							if (!isdigit(Text[R]) && Text[R] != ' ')
								_vCollect.push_back(Text[R]);
							break;
						case EnResults::RVowels:
							if (IsVowel(Text[R]))
								_vCollect.push_back(Text[R]);
							break;
						case EnResults::RConsonants:
							if (!IsVowel(Text[R]) && !isdigit(Text[R]) && Text[R] != ' ')
								_vCollect.push_back(Text[R]);
							break;
						}
					}
				}
			}

			return _vCollect;
		}

		void CollectChar(bool MatchCase, bool AllowDuplicates, EnResults Results)
		{
			_vCollect = CollectChar(_Value, MatchCase, AllowDuplicates, Results);
		}

		static vector <string> SplitString(string Text, string _Delimiter)
		{
			vector <string> vSplit;
			string Word = "";
			short Position = 0;

			while ((Position = Text.find(_Delimiter)) != std::string::npos)
			{
				Word = Text.substr(0, Position);

				if (!Word.empty() && Word != _Delimiter)
					vSplit.push_back(Word);

				Text.erase(0, Position + _Delimiter.length());
			}

			if (!Text.empty() && Text != _Delimiter)
				vSplit.push_back(Text);

			return vSplit;
		}

		void SplitString(string _Delimiter)
		{
			_vSplit = SplitString(_Value, _Delimiter);
		}

		static short CountWords(string Text, string _Delimiter)
		{
			vector <string> vSplit = SplitString(Text, _Delimiter);
			return vSplit.size();
		}

		short CountWords(string _Delimiter)
		{
			return CountWords(_Value, _Delimiter);
		}

		static string UpperFirstLetter(string Text)
		{
			bool IsFirstLetter = true;

			for (int R = 0; R < Text.length(); R++)
			{
				if (Text[R] != ' ' && IsFirstLetter)
					Text[R] = toupper(Text.at(R));

				IsFirstLetter = (Text[R] == ' ') ? true : false;
			}

			return Text;
		}

		void UpperFirstLetter()
		{
			_Value = UpperFirstLetter(_Value);

			_Undo.push(_Value);
		}

		static string LowerFirstLetter(string Text)
		{
			bool IsFirstLetter = true;

			for (int R = 0; R < Text.length(); R++)
			{
				if (Text[R] != ' ' && IsFirstLetter)
					Text[R] = tolower(Text.at(R));

				IsFirstLetter = (Text[R] == ' ') ? true : false;
			}

			return Text;
		}

		void LowerFirstLetter()
		{
			_Value = LowerFirstLetter(_Value);

			_Undo.push(_Value);
		}

		static string UpperAllLetters(string Text)
		{
			for (int R = 0; R < Text.length(); R++)
			{
				Text[R] = toupper(Text.at(R));
			}

			return Text;
		}

		void UpperAllLetters()
		{
			_Value = UpperAllLetters(_Value);

			_Undo.push(_Value);
		}

		static string LowerAllLetters(string Text)
		{
			for (int R = 0; R < Text.length(); R++)
			{
				Text[R] = tolower(Text.at(R));
			}

			return Text;
		}

		void LowerAllLetters()
		{
			_Value = LowerAllLetters(_Value);

			_Undo.push(_Value);
		}

		static string InvertAllLetter(string Text)
		{
			for (int R = 0; R < Text.length(); R++)
			{
				Text[R] = InvertLetter(Text.at(R));
			}

			return Text;
		}

		void InvertAllLetter()
		{
			_Value = InvertAllLetter(_Value);

			_Undo.push(_Value);
		}

		static string JoinString(vector <string> vSplit, string _Delimiter)
		{
			string Text = "";

			for (string& S1 : vSplit)
			{
				if (!S1.empty() && S1 != _Delimiter)
					Text += S1 + _Delimiter;
			}

			return Text.substr(0, Text.length() - _Delimiter.length());
		}

		static string JoinString(string Arr[], int Length, string _Delimiter)
		{
			string Text = "";

			for (int R = 0; R < Length; R++)
			{
				Text += Arr[R] + _Delimiter;
			}

			return Text.substr(0, Text.length() - _Delimiter.length());
		}

		static string ReverseString(string Text, string _Delimiter)
		{
			vector <string> vSplit = SplitString(Text, _Delimiter);
			vector <string>::iterator Iter;
			string NewText = "";

			for (Iter = vSplit.end(); Iter != vSplit.begin(); Iter--)
			{
				NewText += *(Iter - 1) + _Delimiter;
			}

			return NewText.substr(0, NewText.length() - _Delimiter.length());
		}

		void ReverseString(string _Delimiter)
		{
			_Value = ReverseString(_Value, _Delimiter);

			_Undo.push(_Value);
		}

		static string ReplaceWords(string Text, string OldWord, string NewWord)
		{
			int Position = 0;

			while ((Position = Text.find(OldWord)) != std::string::npos)
			{
				Text.replace(Position, OldWord.length(), NewWord);
			}

			return Text;
		}

		void ReplaceWords(string OldWord, string NewWord)
		{
			_Value = ReplaceWords(_Value, OldWord, NewWord);

			_Undo.push(_Value);
		}

		static string ReplaceWords(string Text, string OldWord, string NewWord, bool MatchCase, string _Delimiter)
		{
			vector <string> vSplit = SplitString(Text, _Delimiter);

			for (string& Word : vSplit)
			{
				if (MatchCase)
				{
					if (Word == OldWord)
						Word = NewWord;
				}
				else
				{
					if (LowerAllLetters(Word) == LowerAllLetters(OldWord))
						Word = NewWord;
				}
			}

			return JoinString(vSplit, _Delimiter);
		}

		void ReplaceWords(string OldWord, string NewWord, bool MatchCase, string _Delimiter)
		{
			_Value = ReplaceWords(_Value, OldWord, NewWord, MatchCase, _Delimiter);

			_Undo.push(_Value);
		}

		static string RemoveString(string Text, EnRemove ToRemove)
		{
			string Line = "";

			for (int R = 0; R < Text.length(); R++)
			{
				switch (ToRemove)
				{
				case EnRemove::Punctuations:
					if (!ispunct(Text[R]))
						Line += Text[R];
					break;
				case EnRemove::Digits:
					if (!isdigit(Text[R]))
						Line += Text[R];
					break;
				case EnRemove::Both:
					if (!ispunct(Text[R]) && !isdigit(Text[R]))
						Line += Text[R];
					break;
				}
			}

			return Line;
		}

		void RemoveString(EnRemove ToRemove)
		{
			_Value = RemoveString(_Value, ToRemove);

			_Undo.push(_Value);
		}

		static string TrimLeft(string Text)
		{
			for (int R = 0; R < Text.length(); R++)
			{
				if (Text[R] != ' ')
					return Text.substr(R, Text.length());
			}

			return Text;
		}

		void TrimLeft()
		{
			_Value = TrimLeft(_Value);

			_Undo.push(_Value);
		}

		static string TrimRight(string Text)
		{
			for (int R = Text.length() - 1; R >= 0; R--)
			{
				if (Text[R] != ' ')
					return Text.substr(0, R + 1);
			}

			return Text;
		}

		void TrimRight()
		{
			_Value = TrimRight(_Value);

			_Undo.push(_Value);
		}

		static string Trim(string Text)
		{
			return TrimLeft(TrimRight(Text));
		}

		void Trim()
		{
			_Value = Trim(_Value);

			_Undo.push(_Value);
		}

		static void PrintFirstLetter(string Text)
		{
			if (Text.empty())
				cout << "\nText should be not empty.\n";

			bool IsFirstLetter = true;

			for (int R = 0; R < Text.length(); R++)
			{
				if (IsFirstLetter && Text[R] != ' ')
					cout << Text[R] << "\n";

				IsFirstLetter = (Text.at(R) == ' ') ? true : false;
			}
		}

		void PrintFirstLetter()
		{
			PrintFirstLetter(_Value);
		}

		static void PrintVector(vector <char> vArr)
		{
			int Counter = 0;

			if (vArr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (char Ch : vArr)
			{
				Counter++;
				cout << Ch << " ";

				if (vArr.size() >= 10)
				{
					if (Counter % 5 == 0)
						cout << "\n";
				}
			}

		}

		static void PrintVector(vector <string> vArr)
		{
			if (vArr.empty())
			{
				cout << "\nThere is no data!\n";
				return;
			}

			for (string Word : vArr)
			{
				cout << Word << "\n";
			}
		}

		void Undo()
		{
			if (!_Undo.empty())
			{
				_Redo.push(_Value);
				_Value = _Undo.top();

				_Undo.pop();
			}
		}

		void Redo()
		{
			if (!_Redo.empty())
			{
				_Undo.push(_Value);
				_Value = _Redo.top();

				_Redo.pop();
			}
		}

		void PrintCollectedChar()
		{
			PrintVector(_vCollect);
		}

		void PrintSplitString()
		{
			PrintVector(_vSplit);
		}

		void Print()
		{
			cout << _Value << "\n";
		}
	};

