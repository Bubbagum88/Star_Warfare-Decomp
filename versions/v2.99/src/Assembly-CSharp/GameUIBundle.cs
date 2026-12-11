using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20003CE")]
public class GameUIBundle
{
	[Token(Token = "0x40018BC")]
	[FieldOffset(Offset = "0x8")]
	private Dictionary<string, object> mDictionary;

	[Token(Token = "0x60018A5")]
	[Address(RVA = "0x15665C", Offset = "0x15665C", VA = "0x15665C")]
	public GameUIBundle()
	{
	}

	[Token(Token = "0x60018A6")]
	[Address(RVA = "0x1566E8", Offset = "0x1566E8", VA = "0x1566E8")]
	public bool Add(string key, object value)
	{
		return default;
	}

	[Token(Token = "0x60018A7")]
	[Address(RVA = "0x1568D0", Offset = "0x1568D0", VA = "0x1568D0")]
	public object Get(string key)
	{
		return null;
	}
}
