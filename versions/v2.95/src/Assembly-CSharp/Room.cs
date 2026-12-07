using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Room
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short roomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected RoomPlayer[] players;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte maxPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	protected byte gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected byte joinedPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected string roomName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected short passWord;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A")]
	protected byte hasPassword;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B")]
	protected byte mapID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected short ping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	protected byte minJoinRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F")]
	protected byte maxJoinRankID;

	[Token(Token = "0x105A")]
	[Address(RVA = "0x18A858", Offset = "0x18A858", VA = "0x18E858")]
	public Room(byte maxPlayerNum)
	{
	}

	[Token(Token = "0x105B")]
	[Address(RVA = "0x18A8B8", Offset = "0x18A8B8", VA = "0x18E8B8")]
	public string getRoomName()
	{
		return null;
	}

	[Token(Token = "0x105C")]
	[Address(RVA = "0x18A8BC", Offset = "0x18A8BC", VA = "0x18E8BC")]
	public void setRoomName(string roomName)
	{
	}

	[Token(Token = "0x105D")]
	[Address(RVA = "0x18A8C0", Offset = "0x18A8C0", VA = "0x18E8C0")]
	public byte getGameMode()
	{
		return default;
	}

	[Token(Token = "0x105E")]
	[Address(RVA = "0x18A8C4", Offset = "0x18A8C4", VA = "0x18E8C4")]
	public void setGameMode(byte gameMode)
	{
	}

	[Token(Token = "0x105F")]
	[Address(RVA = "0x18A8C8", Offset = "0x18A8C8", VA = "0x18E8C8")]
	public short getRoomPassword()
	{
		return default;
	}

	[Token(Token = "0x1060")]
	[Address(RVA = "0x18A8D0", Offset = "0x18A8D0", VA = "0x18E8D0")]
	public void setRoomPassword(short password)
	{
	}

	[Token(Token = "0x1061")]
	[Address(RVA = "0x18A8D4", Offset = "0x18A8D4", VA = "0x18E8D4")]
	public RoomPlayer[] GetAllPlayers()
	{
		return null;
	}

	[Token(Token = "0x1062")]
	[Address(RVA = "0x18A8D8", Offset = "0x18A8D8", VA = "0x18E8D8")]
	public void setAllPlayer(RoomPlayer[] players)
	{
	}

	[Token(Token = "0x1063")]
	[Address(RVA = "0x18A848", Offset = "0x18A848", VA = "0x18E848")]
	public short getRoomID()
	{
		return default;
	}

	[Token(Token = "0x1064")]
	[Address(RVA = "0x18A8DC", Offset = "0x18A8DC", VA = "0x18E8DC")]
	public void setRoomID(short roomID)
	{
	}

	[Token(Token = "0x1065")]
	[Address(RVA = "0x18A8E0", Offset = "0x18A8E0", VA = "0x18E8E0")]
	public byte getMapID()
	{
		return default;
	}

	[Token(Token = "0x1066")]
	[Address(RVA = "0x18A8E4", Offset = "0x18A8E4", VA = "0x18E8E4")]
	public void setMapID(byte mapID)
	{
	}

	[Token(Token = "0x1067")]
	[Address(RVA = "0x18A8E8", Offset = "0x18A8E8", VA = "0x18E8E8")]
	public byte getMaxPlayer()
	{
		return default;
	}

	[Token(Token = "0x1068")]
	[Address(RVA = "0x18A8EC", Offset = "0x18A8EC", VA = "0x18E8EC")]
	public byte getPlayerNum()
	{
		return default;
	}

	[Token(Token = "0x1069")]
	[Address(RVA = "0x18A938", Offset = "0x18A938", VA = "0x18E938")]
	public void setMaxPlayer(byte maxPlayer)
	{
	}

	[Token(Token = "0x106A")]
	[Address(RVA = "0x18A93C", Offset = "0x18A93C", VA = "0x18E93C")]
	public bool isHasPassword()
	{
		return default;
	}

	[Token(Token = "0x106B")]
	[Address(RVA = "0x18A948", Offset = "0x18A948", VA = "0x18E948")]
	public byte getJoinedPlayer()
	{
		return default;
	}

	[Token(Token = "0x106C")]
	[Address(RVA = "0x18A94C", Offset = "0x18A94C", VA = "0x18E94C")]
	public void setJoinedPlayer(byte joinedPlayer)
	{
	}

	[Token(Token = "0x106D")]
	[Address(RVA = "0x18A950", Offset = "0x18A950", VA = "0x18E950")]
	public void setHasPassword(byte hasPassword)
	{
	}

	[Token(Token = "0x106E")]
	[Address(RVA = "0x18A954", Offset = "0x18A954", VA = "0x18E954")]
	public short getPing()
	{
		return default;
	}

	[Token(Token = "0x106F")]
	[Address(RVA = "0x18A95C", Offset = "0x18A95C", VA = "0x18E95C")]
	public void setPing(short ping)
	{
	}

	[Token(Token = "0x1070")]
	[Address(RVA = "0x18A960", Offset = "0x18A960", VA = "0x18E960")]
	public byte getMinJoinRankID()
	{
		return default;
	}

	[Token(Token = "0x1071")]
	[Address(RVA = "0x18A964", Offset = "0x18A964", VA = "0x18E964")]
	public void setMinJoinRankID(byte min)
	{
	}

	[Token(Token = "0x1072")]
	[Address(RVA = "0x18A968", Offset = "0x18A968", VA = "0x18E968")]
	public byte getMaxJoinRankID()
	{
		return default;
	}

	[Token(Token = "0x1073")]
	[Address(RVA = "0x18A96C", Offset = "0x18A96C", VA = "0x18E96C")]
	public void setMaxJoinRankID(byte max)
	{
	}
}
