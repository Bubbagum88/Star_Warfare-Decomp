using System.Collections;
using System.Collections.Generic;
using System.Text;
using Il2CppDummyDll;

[Token(Token = "0x2000275")]
public class MiniJSON
{
	[Token(Token = "0x4000E6D")]
	private const int TOKEN_NONE = 0;

	[Token(Token = "0x4000E6E")]
	private const int TOKEN_CURLY_OPEN = 1;

	[Token(Token = "0x4000E6F")]
	private const int TOKEN_CURLY_CLOSE = 2;

	[Token(Token = "0x4000E70")]
	private const int TOKEN_SQUARED_OPEN = 3;

	[Token(Token = "0x4000E71")]
	private const int TOKEN_SQUARED_CLOSE = 4;

	[Token(Token = "0x4000E72")]
	private const int TOKEN_COLON = 5;

	[Token(Token = "0x4000E73")]
	private const int TOKEN_COMMA = 6;

	[Token(Token = "0x4000E74")]
	private const int TOKEN_STRING = 7;

	[Token(Token = "0x4000E75")]
	private const int TOKEN_NUMBER = 8;

	[Token(Token = "0x4000E76")]
	private const int TOKEN_TRUE = 9;

	[Token(Token = "0x4000E77")]
	private const int TOKEN_FALSE = 10;

	[Token(Token = "0x4000E78")]
	private const int TOKEN_NULL = 11;

	[Token(Token = "0x4000E79")]
	private const int BUILDER_CAPACITY = 2000;

	[Token(Token = "0x4000E7A")]
	[FieldOffset(Offset = "0x0")]
	protected static int lastErrorIndex;

	[Token(Token = "0x4000E7B")]
	[FieldOffset(Offset = "0x4")]
	protected static string lastDecode;

	[Token(Token = "0x600113B")]
	[Address(RVA = "0x29E588", Offset = "0x29E588", VA = "0x29E588")]
	public MiniJSON()
	{
	}

	[Token(Token = "0x600113C")]
	[Address(RVA = "0x29E590", Offset = "0x29E590", VA = "0x29E590")]
	public static object jsonDecode(string json)
	{
		return null;
	}

	[Token(Token = "0x600113D")]
	[Address(RVA = "0x29EAD4", Offset = "0x29EAD4", VA = "0x29EAD4")]
	public static string jsonEncode(object json)
	{
		return null;
	}

	[Token(Token = "0x600113E")]
	[Address(RVA = "0x29F29C", Offset = "0x29F29C", VA = "0x29F29C")]
	public static bool lastDecodeSuccessful()
	{
		return default;
	}

	[Token(Token = "0x600113F")]
	[Address(RVA = "0x29F334", Offset = "0x29F334", VA = "0x29F334")]
	public static int getLastErrorIndex()
	{
		return default;
	}

	[Token(Token = "0x6001140")]
	[Address(RVA = "0x29F3C0", Offset = "0x29F3C0", VA = "0x29F3C0")]
	public static string getLastErrorSnippet()
	{
		return null;
	}

	[Token(Token = "0x6001141")]
	[Address(RVA = "0x29F5FC", Offset = "0x29F5FC", VA = "0x29F5FC")]
	protected static Hashtable parseObject(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x6001142")]
	[Address(RVA = "0x2A02B0", Offset = "0x2A02B0", VA = "0x2A02B0")]
	protected static ArrayList parseArray(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x6001143")]
	[Address(RVA = "0x29E740", Offset = "0x29E740", VA = "0x29E740")]
	protected static object parseValue(char[] json, ref int index, ref bool success)
	{
		return null;
	}

	[Token(Token = "0x6001144")]
	[Address(RVA = "0x29FDB0", Offset = "0x29FDB0", VA = "0x29FDB0")]
	protected static string parseString(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x6001145")]
	[Address(RVA = "0x2A04C4", Offset = "0x2A04C4", VA = "0x2A04C4")]
	protected static double parseNumber(char[] json, ref int index)
	{
		return default;
	}

	[Token(Token = "0x6001146")]
	[Address(RVA = "0x2A06B8", Offset = "0x2A06B8", VA = "0x2A06B8")]
	protected static int getLastIndexOfNumber(char[] json, int index)
	{
		return default;
	}

	[Token(Token = "0x6001147")]
	[Address(RVA = "0x2A05E0", Offset = "0x2A05E0", VA = "0x2A05E0")]
	protected static void eatWhitespace(char[] json, ref int index)
	{
	}

	[Token(Token = "0x6001148")]
	[Address(RVA = "0x29FD1C", Offset = "0x29FD1C", VA = "0x29FD1C")]
	protected static int lookAhead(char[] json, int index)
	{
		return default;
	}

	[Token(Token = "0x6001149")]
	[Address(RVA = "0x29F8B0", Offset = "0x29F8B0", VA = "0x29F8B0")]
	protected static int nextToken(char[] json, ref int index)
	{
		return default;
	}

	[Token(Token = "0x600114A")]
	[Address(RVA = "0x2A0790", Offset = "0x2A0790", VA = "0x2A0790")]
	protected static bool serializeObjectOrArray(object objectOrArray, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x600114B")]
	[Address(RVA = "0x2A09B0", Offset = "0x2A09B0", VA = "0x2A09B0")]
	protected static bool serializeObject(Hashtable anObject, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x600114C")]
	[Address(RVA = "0x2A1248", Offset = "0x2A1248", VA = "0x2A1248")]
	protected static bool serializeDictionary(Dictionary<string, string> dict, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x600114D")]
	[Address(RVA = "0x2A0D24", Offset = "0x2A0D24", VA = "0x2A0D24")]
	protected static bool serializeArray(ArrayList anArray, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x600114E")]
	[Address(RVA = "0x29EBA8", Offset = "0x29EBA8", VA = "0x29EBA8")]
	protected static bool serializeValue(object value, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x600114F")]
	[Address(RVA = "0x2A0E9C", Offset = "0x2A0E9C", VA = "0x2A0E9C")]
	protected static void serializeString(string aString, StringBuilder builder)
	{
	}

	[Token(Token = "0x6001150")]
	[Address(RVA = "0x2A14C8", Offset = "0x2A14C8", VA = "0x2A14C8")]
	protected static void serializeNumber(double number, StringBuilder builder)
	{
	}
}
