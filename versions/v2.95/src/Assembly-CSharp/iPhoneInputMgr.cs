using Il2CppDummyDll;

[Token(Token = "0x0")]
public class iPhoneInputMgr
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static UITouchInner[] touches;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static UITouchInner[] touches0;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static UITouchInner[] touches1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static UITouchInner[] touches2;

	[Token(Token = "0x85E")]
	[Address(RVA = "0x101844", Offset = "0x101844", VA = "0x105844")]
	public iPhoneInputMgr()
	{
	}

	[Token(Token = "0x860")]
	[Address(RVA = "0x101900", Offset = "0x101900", VA = "0x105900")]
	public static UITouchInner[] MockTouches()
	{
		return null;
	}
}
