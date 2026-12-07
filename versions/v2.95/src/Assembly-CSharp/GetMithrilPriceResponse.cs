using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetMithrilPriceResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private float[] iapPrice;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float[] iapOrigionalPrice;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float[] iapOffPrice;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private bool m_bOver;

	[Token(Token = "0x12E5")]
	[Address(RVA = "0x1A8184", Offset = "0x1A8184", VA = "0x1AC184")]
	public GetMithrilPriceResponse()
	{
	}

	[Token(Token = "0x12E6")]
	[Address(RVA = "0x1A818C", Offset = "0x1A818C", VA = "0x1AC18C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12E7")]
	[Address(RVA = "0x1A8300", Offset = "0x1A8300", VA = "0x1AC300", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
