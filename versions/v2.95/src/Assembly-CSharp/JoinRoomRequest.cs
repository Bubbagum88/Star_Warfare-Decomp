using Il2CppDummyDll;

[Token(Token = "0x0")]
public class JoinRoomRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public short roomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public byte rankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public short ping;

	[Token(Token = "0x12B1")]
	[Address(RVA = "0x1A6600", Offset = "0x1A6600", VA = "0x1AA600")]
	public JoinRoomRequest(short id, byte rankID, short ping)
	{
	}

	[Token(Token = "0x12B2")]
	[Address(RVA = "0x1A6624", Offset = "0x1A6624", VA = "0x1AA624", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
