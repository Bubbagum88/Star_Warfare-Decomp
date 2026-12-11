using Il2CppDummyDll;

[Token(Token = "0x2000317")]
internal class GetVIPSceneStateResponse : Response
{
	[Token(Token = "0x40011D9")]
	[FieldOffset(Offset = "0xC")]
	protected int m_redScore;

	[Token(Token = "0x40011DA")]
	[FieldOffset(Offset = "0x10")]
	protected int m_blueScore;

	[Token(Token = "0x40011DB")]
	[FieldOffset(Offset = "0x14")]
	protected int m_vipPlayerId;

	[Token(Token = "0x40011DC")]
	[FieldOffset(Offset = "0x18")]
	protected int m_vipTime;

	[Token(Token = "0x600139A")]
	[Address(RVA = "0x166694", Offset = "0x166694", VA = "0x166694")]
	public GetVIPSceneStateResponse()
	{
	}

	[Token(Token = "0x600139B")]
	[Address(RVA = "0x16669C", Offset = "0x16669C", VA = "0x16669C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600139C")]
	[Address(RVA = "0x16679C", Offset = "0x16679C", VA = "0x16679C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
