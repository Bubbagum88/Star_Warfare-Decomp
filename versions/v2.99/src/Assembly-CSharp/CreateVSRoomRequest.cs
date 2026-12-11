using Il2CppDummyDll;

[Token(Token = "0x20002B3")]
public class CreateVSRoomRequest : Request
{
	[Token(Token = "0x4000FB6")]
	[FieldOffset(Offset = "0x8")]
	public string roomName;

	[Token(Token = "0x4000FB7")]
	[FieldOffset(Offset = "0xC")]
	public short passWord;

	[Token(Token = "0x4000FB8")]
	[FieldOffset(Offset = "0xE")]
	public byte maxPlayer;

	[Token(Token = "0x4000FB9")]
	[FieldOffset(Offset = "0xF")]
	public bool hasPass;

	[Token(Token = "0x4000FBA")]
	[FieldOffset(Offset = "0x10")]
	public byte mode;

	[Token(Token = "0x4000FBB")]
	[FieldOffset(Offset = "0x11")]
	public byte mapID;

	[Token(Token = "0x4000FBC")]
	[FieldOffset(Offset = "0x12")]
	public byte rankID;

	[Token(Token = "0x4000FBD")]
	[FieldOffset(Offset = "0x14")]
	public short ping;

	[Token(Token = "0x4000FBE")]
	[FieldOffset(Offset = "0x16")]
	public byte minJoinRankID;

	[Token(Token = "0x4000FBF")]
	[FieldOffset(Offset = "0x17")]
	public byte maxJoinRankID;

	[Token(Token = "0x4000FC0")]
	[FieldOffset(Offset = "0x18")]
	public bool winCondition;

	[Token(Token = "0x4000FC1")]
	[FieldOffset(Offset = "0x1A")]
	public short winValue;

	[Token(Token = "0x4000FC2")]
	[FieldOffset(Offset = "0x1C")]
	public bool isAutoBalance;

	[Token(Token = "0x60012A2")]
	[Address(RVA = "0x33D7F0", Offset = "0x33D7F0", VA = "0x33D7F0")]
	public CreateVSRoomRequest(string name, short pass, byte playerNum, bool hasPassword, byte mode, byte mapID, byte rankID, short ping, byte minJoinRankID, byte maxJoinRankID, bool winCondition, short winValue, bool isAutoBalance)
	{
	}

	[Token(Token = "0x60012A3")]
	[Address(RVA = "0x33D868", Offset = "0x33D868", VA = "0x33D868", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
