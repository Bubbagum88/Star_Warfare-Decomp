using Il2CppDummyDll;

[Token(Token = "0x20002CF")]
public class GetMithrilPriceResponse : Response
{
	[Token(Token = "0x4000FF7")]
	[FieldOffset(Offset = "0xC")]
	private float[] iapPrice;

	[Token(Token = "0x4000FF8")]
	[FieldOffset(Offset = "0x10")]
	private float[] iapOrigionalPrice;

	[Token(Token = "0x4000FF9")]
	[FieldOffset(Offset = "0x14")]
	private float[] iapOffPrice;

	[Token(Token = "0x4000FFA")]
	[FieldOffset(Offset = "0x18")]
	private bool m_bOver;

	[Token(Token = "0x60012E0")]
	[Address(RVA = "0x162964", Offset = "0x162964", VA = "0x162964")]
	public GetMithrilPriceResponse()
	{
	}

	[Token(Token = "0x60012E1")]
	[Address(RVA = "0x16296C", Offset = "0x16296C", VA = "0x16296C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012E2")]
	[Address(RVA = "0x162B70", Offset = "0x162B70", VA = "0x162B70", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
