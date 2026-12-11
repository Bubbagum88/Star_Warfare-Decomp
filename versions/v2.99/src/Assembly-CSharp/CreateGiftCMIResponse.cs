using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000308")]
internal class CreateGiftCMIResponse : Response
{
	[Token(Token = "0x4001179")]
	[FieldOffset(Offset = "0xC")]
	protected List<CMIGift> m_gifts;

	[Token(Token = "0x600136E")]
	[Address(RVA = "0x269BEC", Offset = "0x269BEC", VA = "0x269BEC")]
	public CreateGiftCMIResponse()
	{
	}

	[Token(Token = "0x600136F")]
	[Address(RVA = "0x269C78", Offset = "0x269C78", VA = "0x269C78", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001370")]
	[Address(RVA = "0x269DE0", Offset = "0x269DE0", VA = "0x269DE0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
