using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetVIPSceneStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_vipPlayerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_vipTime;

	[Token(Token = "0x139F")]
	[Address(RVA = "0x1B5634", Offset = "0x1B5634", VA = "0x1B9634")]
	public GetVIPSceneStateResponse()
	{
	}

	[Token(Token = "0x13A0")]
	[Address(RVA = "0x1B563C", Offset = "0x1B563C", VA = "0x1B963C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13A1")]
	[Address(RVA = "0x1B56BC", Offset = "0x1B56BC", VA = "0x1B96BC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
