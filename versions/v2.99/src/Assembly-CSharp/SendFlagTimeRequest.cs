using Il2CppDummyDll;

[Token(Token = "0x20002FE")]
public class SendFlagTimeRequest : Request
{
	[Token(Token = "0x4001160")]
	[FieldOffset(Offset = "0x8")]
	protected int channelID;

	[Token(Token = "0x4001161")]
	[FieldOffset(Offset = "0xC")]
	protected float time;

	[Token(Token = "0x6001358")]
	[Address(RVA = "0x1CCFC4", Offset = "0x1CCFC4", VA = "0x1CCFC4")]
	public SendFlagTimeRequest(int channelID, float time)
	{
	}

	[Token(Token = "0x6001359")]
	[Address(RVA = "0x1CCFEC", Offset = "0x1CCFEC", VA = "0x1CCFEC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
