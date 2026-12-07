using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CreateRoomRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string roomName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public short passWord;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	public byte maxPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF")]
	public bool hasPass;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte mode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	public byte mapID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	public byte rankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public short ping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	public byte minJoinRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x17")]
	public byte maxJoinRankID;

	[Token(Token = "0x12A5")]
	[Address(RVA = "0x1A6090", Offset = "0x1A6090", VA = "0x1AA090")]
	public CreateRoomRequest(string name, short pass, byte playerNum, bool hasPassword, byte mode, byte mapID, byte rankID, short ping, byte minJoinRankID, byte maxJoinRankID)
	{
	}

	[Token(Token = "0x12A6")]
	[Address(RVA = "0x1A60D8", Offset = "0x1A60D8", VA = "0x1AA0D8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
