using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000229")]
public class Promotion
{
	[Token(Token = "0x4000CBA")]
	[FieldOffset(Offset = "0x8")]
	public int id;

	[Token(Token = "0x4000CBB")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<int, float> m_salesOff;

	[Token(Token = "0x4000CBC")]
	[FieldOffset(Offset = "0x10")]
	public string m_msg;

	[Token(Token = "0x6000EE3")]
	[Address(RVA = "0x321654", Offset = "0x321654", VA = "0x321654")]
	public Promotion()
	{
	}
}
