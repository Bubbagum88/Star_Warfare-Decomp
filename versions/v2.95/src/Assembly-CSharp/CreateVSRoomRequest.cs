using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CreateVSRoomRequest : Request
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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool winCondition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A")]
	public short winValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool isAutoBalance;

	[Token(Token = "0x12A7")]
	[Address(RVA = "0x1A61D4", Offset = "0x1A61D4", VA = "0x1AA1D4")]
	public CreateVSRoomRequest(string name, short pass, byte playerNum, bool hasPassword, byte mode, byte mapID, byte rankID, short ping, byte minJoinRankID, byte maxJoinRankID, bool winCondition, short winValue, bool isAutoBalance)
	{
	}

	[Token(Token = "0x12A8")]
	[Address(RVA = "0x1A6228", Offset = "0x1A6228", VA = "0x1AA228", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
