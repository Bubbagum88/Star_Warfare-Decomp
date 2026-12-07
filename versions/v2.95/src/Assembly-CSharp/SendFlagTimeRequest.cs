using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendFlagTimeRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected float time;

	[Token(Token = "0x135D")]
	[Address(RVA = "0x1AE3AC", Offset = "0x1AE3AC", VA = "0x1B23AC")]
	public SendFlagTimeRequest(int channelID, float time)
	{
	}

	[Token(Token = "0x135E")]
	[Address(RVA = "0x1AE3CC", Offset = "0x1AE3CC", VA = "0x1B23CC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
