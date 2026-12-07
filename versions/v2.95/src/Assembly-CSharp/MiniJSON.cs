using System.Collections;
using System.Collections.Generic;
using System.Text;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MiniJSON
{
	[Token(Token = "0x0")]
	private const int TOKEN_NONE = 0;

	[Token(Token = "0x0")]
	private const int TOKEN_CURLY_OPEN = 1;

	[Token(Token = "0x0")]
	private const int TOKEN_CURLY_CLOSE = 2;

	[Token(Token = "0x0")]
	private const int TOKEN_SQUARED_OPEN = 3;

	[Token(Token = "0x0")]
	private const int TOKEN_SQUARED_CLOSE = 4;

	[Token(Token = "0x0")]
	private const int TOKEN_COLON = 5;

	[Token(Token = "0x0")]
	private const int TOKEN_COMMA = 6;

	[Token(Token = "0x0")]
	private const int TOKEN_STRING = 7;

	[Token(Token = "0x0")]
	private const int TOKEN_NUMBER = 8;

	[Token(Token = "0x0")]
	private const int TOKEN_TRUE = 9;

	[Token(Token = "0x0")]
	private const int TOKEN_FALSE = 10;

	[Token(Token = "0x0")]
	private const int TOKEN_NULL = 11;

	[Token(Token = "0x0")]
	private const int BUILDER_CAPACITY = 2000;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int lastErrorIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	protected static string lastDecode;

	[Token(Token = "0x112D")]
	[Address(RVA = "0x191590", Offset = "0x191590", VA = "0x195590")]
	public MiniJSON()
	{
	}

	[Token(Token = "0x112F")]
	[Address(RVA = "0x19162C", Offset = "0x19162C", VA = "0x19562C")]
	public static object jsonDecode(string json)
	{
		return null;
	}

	[Token(Token = "0x1130")]
	[Address(RVA = "0x191994", Offset = "0x191994", VA = "0x195994")]
	public static string jsonEncode(object json)
	{
		return null;
	}

	[Token(Token = "0x1131")]
	[Address(RVA = "0x1921DC", Offset = "0x1921DC", VA = "0x1961DC")]
	public static bool lastDecodeSuccessful()
	{
		return default;
	}

	[Token(Token = "0x1132")]
	[Address(RVA = "0x19224C", Offset = "0x19224C", VA = "0x19624C")]
	public static int getLastErrorIndex()
	{
		return default;
	}

	[Token(Token = "0x1133")]
	[Address(RVA = "0x1922B0", Offset = "0x1922B0", VA = "0x1962B0")]
	public static string getLastErrorSnippet()
	{
		return null;
	}

	[Token(Token = "0x1134")]
	[Address(RVA = "0x1923E4", Offset = "0x1923E4", VA = "0x1963E4")]
	protected static Hashtable parseObject(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x1135")]
	[Address(RVA = "0x192B64", Offset = "0x192B64", VA = "0x196B64")]
	protected static ArrayList parseArray(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x1136")]
	[Address(RVA = "0x191728", Offset = "0x191728", VA = "0x195728")]
	protected static object parseValue(char[] json, ref int index, ref bool success)
	{
		return null;
	}

	[Token(Token = "0x1137")]
	[Address(RVA = "0x192848", Offset = "0x192848", VA = "0x196848")]
	protected static string parseString(char[] json, ref int index)
	{
		return null;
	}

	[Token(Token = "0x1138")]
	[Address(RVA = "0x192CD4", Offset = "0x192CD4", VA = "0x196CD4")]
	protected static double parseNumber(char[] json, ref int index)
	{
		return default;
	}

	[Token(Token = "0x1139")]
	[Address(RVA = "0x192E60", Offset = "0x192E60", VA = "0x196E60")]
	protected static int getLastIndexOfNumber(char[] json, int index)
	{
		return default;
	}

	[Token(Token = "0x113A")]
	[Address(RVA = "0x192DD8", Offset = "0x192DD8", VA = "0x196DD8")]
	protected static void eatWhitespace(char[] json, ref int index)
	{
	}

	[Token(Token = "0x113B")]
	[Address(RVA = "0x1927E0", Offset = "0x1927E0", VA = "0x1967E0")]
	protected static int lookAhead(char[] json, int index)
	{
		return default;
	}

	[Token(Token = "0x113C")]
	[Address(RVA = "0x192574", Offset = "0x192574", VA = "0x196574")]
	protected static int nextToken(char[] json, ref int index)
	{
		return default;
	}

	[Token(Token = "0x113D")]
	[Address(RVA = "0x192ED0", Offset = "0x192ED0", VA = "0x196ED0")]
	protected static bool serializeObjectOrArray(object objectOrArray, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x113E")]
	[Address(RVA = "0x192FEC", Offset = "0x192FEC", VA = "0x196FEC")]
	protected static bool serializeObject(Hashtable anObject, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x113F")]
	[Address(RVA = "0x1937A8", Offset = "0x1937A8", VA = "0x1977A8")]
	protected static bool serializeDictionary(Dictionary<string, string> dict, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x1140")]
	[Address(RVA = "0x193350", Offset = "0x193350", VA = "0x197350")]
	protected static bool serializeArray(ArrayList anArray, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x1141")]
	[Address(RVA = "0x191A3C", Offset = "0x191A3C", VA = "0x195A3C")]
	protected static bool serializeValue(object value, StringBuilder builder)
	{
		return default;
	}

	[Token(Token = "0x1142")]
	[Address(RVA = "0x1934AC", Offset = "0x1934AC", VA = "0x1974AC")]
	protected static void serializeString(string aString, StringBuilder builder)
	{
	}

	[Token(Token = "0x1143")]
	[Address(RVA = "0x193BC0", Offset = "0x193BC0", VA = "0x197BC0")]
	protected static void serializeNumber(double number, StringBuilder builder)
	{
	}
}
