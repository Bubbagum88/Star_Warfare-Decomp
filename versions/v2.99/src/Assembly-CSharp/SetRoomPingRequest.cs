using Il2CppDummyDll;

[Token(Token = "0x20002C1")]
public class SetRoomPingRequest : Request
{
	[Token(Token = "0x4000FE5")]
	[FieldOffset(Offset = "0x8")]
	private short mRoomId;

	[Token(Token = "0x4000FE6")]
	[FieldOffset(Offset = "0xA")]
	private short mPing;

	[Token(Token = "0x60012BE")]
	[Address(RVA = "0x1D07FC", Offset = "0x1D07FC", VA = "0x1D07FC")]
	public SetRoomPingRequest(short roomId, short ping)
	{
	}

	[Token(Token = "0x60012BF")]
	[Address(RVA = "0x1D0824", Offset = "0x1D0824", VA = "0x1D0824", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
