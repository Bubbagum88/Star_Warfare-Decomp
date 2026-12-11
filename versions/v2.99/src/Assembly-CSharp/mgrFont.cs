using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x20000FA")]
public class mgrFont
{
	[Token(Token = "0x4000619")]
	[FieldOffset(Offset = "0x0")]
	protected static mgrFont _mgrFontInstance;

	[Token(Token = "0x400061A")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable _fonts;

	[Token(Token = "0x60006CA")]
	[Address(RVA = "0x29D774", Offset = "0x29D774", VA = "0x29D774")]
	public mgrFont()
	{
	}

	[Token(Token = "0x60006CB")]
	[Address(RVA = "0x29D77C", Offset = "0x29D77C", VA = "0x29D77C")]
	public static mgrFont Instance()
	{
		return null;
	}

	[Token(Token = "0x60006CC")]
	[Address(RVA = "0x29D8A8", Offset = "0x29D8A8", VA = "0x29D8A8")]
	public FrFont getFont(string fontName)
	{
		return null;
	}
}
