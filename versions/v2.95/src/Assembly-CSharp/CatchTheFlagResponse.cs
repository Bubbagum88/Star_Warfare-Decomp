using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class CatchTheFlagResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x1370")]
	[Address(RVA = "0x1AF2EC", Offset = "0x1AF2EC", VA = "0x1B32EC")]
	public CatchTheFlagResponse()
	{
	}

	[Token(Token = "0x1371")]
	[Address(RVA = "0x1AF2FC", Offset = "0x1AF2FC", VA = "0x1B32FC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1372")]
	[Address(RVA = "0x1AF360", Offset = "0x1AF360", VA = "0x1B3360", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
