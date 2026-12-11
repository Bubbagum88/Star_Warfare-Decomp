using Il2CppDummyDll;

[Token(Token = "0x20002B8")]
public class JoinRoomRequest : Request
{
	[Token(Token = "0x4000FCC")]
	[FieldOffset(Offset = "0x8")]
	public short roomID;

	[Token(Token = "0x4000FCD")]
	[FieldOffset(Offset = "0xA")]
	public byte rankID;

	[Token(Token = "0x4000FCE")]
	[FieldOffset(Offset = "0xC")]
	public short ping;

	[Token(Token = "0x60012AC")]
	[Address(RVA = "0x1FB578", Offset = "0x1FB578", VA = "0x1FB578")]
	public JoinRoomRequest(short id, byte rankID, short ping)
	{
	}

	[Token(Token = "0x60012AD")]
	[Address(RVA = "0x1FB5A8", Offset = "0x1FB5A8", VA = "0x1FB5A8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
