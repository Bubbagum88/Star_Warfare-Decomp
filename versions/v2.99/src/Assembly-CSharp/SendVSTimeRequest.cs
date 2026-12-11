using Il2CppDummyDll;

[Token(Token = "0x2000304")]
public class SendVSTimeRequest : Request
{
	[Token(Token = "0x400116C")]
	[FieldOffset(Offset = "0x8")]
	protected int channelID;

	[Token(Token = "0x400116D")]
	[FieldOffset(Offset = "0xC")]
	protected float time;

	[Token(Token = "0x6001365")]
	[Address(RVA = "0x1CF404", Offset = "0x1CF404", VA = "0x1CF404")]
	public SendVSTimeRequest(int channelID, float time)
	{
	}

	[Token(Token = "0x6001366")]
	[Address(RVA = "0x1CF42C", Offset = "0x1CF42C", VA = "0x1CF42C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
