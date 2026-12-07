using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class mgrFont
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static mgrFont _mgrFontInstance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable _fonts;

	[Token(Token = "0x668")]
	[Address(RVA = "0xEE0D4", Offset = "0xEE0D4", VA = "0xF20D4")]
	public mgrFont()
	{
	}

	[Token(Token = "0x66A")]
	[Address(RVA = "0xED0D0", Offset = "0xED0D0", VA = "0xF10D0")]
	public static mgrFont Instance()
	{
		return null;
	}

	[Token(Token = "0x66B")]
	[Address(RVA = "0xED190", Offset = "0xED190", VA = "0xF1190")]
	public FrFont getFont(string fontName)
	{
		return null;
	}
}
