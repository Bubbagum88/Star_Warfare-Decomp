using Il2CppDummyDll;

[Token(Token = "0x20002BC")]
public class QuickJoinRequest : Request
{
	[Token(Token = "0x4000FD5")]
	[FieldOffset(Offset = "0x8")]
	private byte mRankId;

	[Token(Token = "0x4000FD6")]
	[FieldOffset(Offset = "0xA")]
	private short ping;

	[Token(Token = "0x60012B4")]
	[Address(RVA = "0x326380", Offset = "0x326380", VA = "0x326380")]
	public QuickJoinRequest(byte rankId, short ping)
	{
	}

	[Token(Token = "0x60012B5")]
	[Address(RVA = "0x3263A8", Offset = "0x3263A8", VA = "0x3263A8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
