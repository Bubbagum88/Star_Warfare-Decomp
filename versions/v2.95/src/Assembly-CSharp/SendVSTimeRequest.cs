using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendVSTimeRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected float time;

	[Token(Token = "0x1368")]
	[Address(RVA = "0x1AEC2C", Offset = "0x1AEC2C", VA = "0x1B2C2C")]
	public SendVSTimeRequest(int channelID, float time)
	{
	}

	[Token(Token = "0x1369")]
	[Address(RVA = "0x1AEC4C", Offset = "0x1AEC4C", VA = "0x1B2C4C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
