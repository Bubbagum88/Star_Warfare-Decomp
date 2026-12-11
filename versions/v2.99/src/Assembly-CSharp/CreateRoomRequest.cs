using Il2CppDummyDll;

[Token(Token = "0x20002B2")]
public class CreateRoomRequest : Request
{
	[Token(Token = "0x4000FAC")]
	[FieldOffset(Offset = "0x8")]
	public string roomName;

	[Token(Token = "0x4000FAD")]
	[FieldOffset(Offset = "0xC")]
	public short passWord;

	[Token(Token = "0x4000FAE")]
	[FieldOffset(Offset = "0xE")]
	public byte maxPlayer;

	[Token(Token = "0x4000FAF")]
	[FieldOffset(Offset = "0xF")]
	public bool hasPass;

	[Token(Token = "0x4000FB0")]
	[FieldOffset(Offset = "0x10")]
	public byte mode;

	[Token(Token = "0x4000FB1")]
	[FieldOffset(Offset = "0x11")]
	public byte mapID;

	[Token(Token = "0x4000FB2")]
	[FieldOffset(Offset = "0x12")]
	public byte rankID;

	[Token(Token = "0x4000FB3")]
	[FieldOffset(Offset = "0x14")]
	public short ping;

	[Token(Token = "0x4000FB4")]
	[FieldOffset(Offset = "0x16")]
	public byte minJoinRankID;

	[Token(Token = "0x4000FB5")]
	[FieldOffset(Offset = "0x17")]
	public byte maxJoinRankID;

	[Token(Token = "0x60012A0")]
	[Address(RVA = "0x269FC8", Offset = "0x269FC8", VA = "0x269FC8")]
	public CreateRoomRequest(string name, short pass, byte playerNum, bool hasPassword, byte mode, byte mapID, byte rankID, short ping, byte minJoinRankID, byte maxJoinRankID)
	{
	}

	[Token(Token = "0x60012A1")]
	[Address(RVA = "0x26A024", Offset = "0x26A024", VA = "0x26A024", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
