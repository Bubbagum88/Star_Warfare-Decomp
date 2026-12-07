using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class CreateGiftCMIResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected List<CMIGift> m_gifts;

	[Token(Token = "0x1373")]
	[Address(RVA = "0x1AF844", Offset = "0x1AF844", VA = "0x1B3844")]
	public CreateGiftCMIResponse()
	{
	}

	[Token(Token = "0x1374")]
	[Address(RVA = "0x1AF8C4", Offset = "0x1AF8C4", VA = "0x1B38C4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1375")]
	[Address(RVA = "0x1AF9BC", Offset = "0x1AF9BC", VA = "0x1B39BC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
