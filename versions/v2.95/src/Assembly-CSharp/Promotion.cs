using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Promotion
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<int, float> m_salesOff;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string m_msg;

	[Token(Token = "0xE96")]
	[Address(RVA = "0x1624F4", Offset = "0x1624F4", VA = "0x1664F4")]
	public Promotion()
	{
	}
}
