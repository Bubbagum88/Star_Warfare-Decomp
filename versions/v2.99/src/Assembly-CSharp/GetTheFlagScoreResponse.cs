using Il2CppDummyDll;

[Token(Token = "0x2000316")]
internal class GetTheFlagScoreResponse : Response
{
	[Token(Token = "0x40011D8")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x6001397")]
	[Address(RVA = "0x165ECC", Offset = "0x165ECC", VA = "0x165ECC")]
	public GetTheFlagScoreResponse()
	{
	}

	[Token(Token = "0x6001398")]
	[Address(RVA = "0x165ED4", Offset = "0x165ED4", VA = "0x165ED4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001399")]
	[Address(RVA = "0x165F64", Offset = "0x165F64", VA = "0x165F64", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
