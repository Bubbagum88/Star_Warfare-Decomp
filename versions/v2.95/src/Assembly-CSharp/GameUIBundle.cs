using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GameUIBundle
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private Dictionary<string, object> mDictionary;

	[Token(Token = "0x180A")]
	[Address(RVA = "0x237CE0", Offset = "0x237CE0", VA = "0x23BCE0")]
	public GameUIBundle()
	{
	}

	[Token(Token = "0x180B")]
	[Address(RVA = "0x237D5C", Offset = "0x237D5C", VA = "0x23BD5C")]
	public bool Add(string key, object value)
	{
		return default;
	}

	[Token(Token = "0x180C")]
	[Address(RVA = "0x2370A4", Offset = "0x2370A4", VA = "0x23B0A4")]
	public object Get(string key)
	{
		return null;
	}
}
