using Il2CppDummyDll;

[Token(Token = "0x0")]
public class QuickJoinRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte mRankId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	private short ping;

	[Token(Token = "0x12B9")]
	[Address(RVA = "0x1A68C4", Offset = "0x1A68C4", VA = "0x1AA8C4")]
	public QuickJoinRequest(byte rankId, short ping)
	{
	}

	[Token(Token = "0x12BA")]
	[Address(RVA = "0x1A68DC", Offset = "0x1A68DC", VA = "0x1AA8DC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
