using Il2CppDummyDll;

[Token(Token = "0x2000259")]
public class Room
{
	[Token(Token = "0x4000DB2")]
	[FieldOffset(Offset = "0x8")]
	protected short roomID;

	[Token(Token = "0x4000DB3")]
	[FieldOffset(Offset = "0xC")]
	protected RoomPlayer[] players;

	[Token(Token = "0x4000DB4")]
	[FieldOffset(Offset = "0x10")]
	protected byte maxPlayer;

	[Token(Token = "0x4000DB5")]
	[FieldOffset(Offset = "0x11")]
	protected byte gameMode;

	[Token(Token = "0x4000DB6")]
	[FieldOffset(Offset = "0x12")]
	protected byte joinedPlayer;

	[Token(Token = "0x4000DB7")]
	[FieldOffset(Offset = "0x14")]
	protected string roomName;

	[Token(Token = "0x4000DB8")]
	[FieldOffset(Offset = "0x18")]
	protected short passWord;

	[Token(Token = "0x4000DB9")]
	[FieldOffset(Offset = "0x1A")]
	protected byte hasPassword;

	[Token(Token = "0x4000DBA")]
	[FieldOffset(Offset = "0x1B")]
	protected byte mapID;

	[Token(Token = "0x4000DBB")]
	[FieldOffset(Offset = "0x1C")]
	protected short ping;

	[Token(Token = "0x4000DBC")]
	[FieldOffset(Offset = "0x1E")]
	protected byte minJoinRankID;

	[Token(Token = "0x4000DBD")]
	[FieldOffset(Offset = "0x1F")]
	protected byte maxJoinRankID;

	[Token(Token = "0x600108E")]
	[Address(RVA = "0x1B7EAC", Offset = "0x1B7EAC", VA = "0x1B7EAC")]
	public Room(byte maxPlayerNum)
	{
	}

	[Token(Token = "0x600108F")]
	[Address(RVA = "0x1B7F3C", Offset = "0x1B7F3C", VA = "0x1B7F3C")]
	public string getRoomName()
	{
		return null;
	}

	[Token(Token = "0x6001090")]
	[Address(RVA = "0x1B7F44", Offset = "0x1B7F44", VA = "0x1B7F44")]
	public void setRoomName(string roomName)
	{
	}

	[Token(Token = "0x6001091")]
	[Address(RVA = "0x1B7F4C", Offset = "0x1B7F4C", VA = "0x1B7F4C")]
	public byte getGameMode()
	{
		return default;
	}

	[Token(Token = "0x6001092")]
	[Address(RVA = "0x1B7F54", Offset = "0x1B7F54", VA = "0x1B7F54")]
	public void setGameMode(byte gameMode)
	{
	}

	[Token(Token = "0x6001093")]
	[Address(RVA = "0x1B7F5C", Offset = "0x1B7F5C", VA = "0x1B7F5C")]
	public short getRoomPassword()
	{
		return default;
	}

	[Token(Token = "0x6001094")]
	[Address(RVA = "0x1B7F64", Offset = "0x1B7F64", VA = "0x1B7F64")]
	public void setRoomPassword(short password)
	{
	}

	[Token(Token = "0x6001095")]
	[Address(RVA = "0x1B7F6C", Offset = "0x1B7F6C", VA = "0x1B7F6C")]
	public RoomPlayer[] GetAllPlayers()
	{
		return null;
	}

	[Token(Token = "0x6001096")]
	[Address(RVA = "0x1B7F74", Offset = "0x1B7F74", VA = "0x1B7F74")]
	public void setAllPlayer(RoomPlayer[] players)
	{
	}

	[Token(Token = "0x6001097")]
	[Address(RVA = "0x1B7F7C", Offset = "0x1B7F7C", VA = "0x1B7F7C")]
	public short getRoomID()
	{
		return default;
	}

	[Token(Token = "0x6001098")]
	[Address(RVA = "0x1B7F84", Offset = "0x1B7F84", VA = "0x1B7F84")]
	public void setRoomID(short roomID)
	{
	}

	[Token(Token = "0x6001099")]
	[Address(RVA = "0x1B7F8C", Offset = "0x1B7F8C", VA = "0x1B7F8C")]
	public byte getMapID()
	{
		return default;
	}

	[Token(Token = "0x600109A")]
	[Address(RVA = "0x1B7F94", Offset = "0x1B7F94", VA = "0x1B7F94")]
	public void setMapID(byte mapID)
	{
	}

	[Token(Token = "0x600109B")]
	[Address(RVA = "0x1B7F9C", Offset = "0x1B7F9C", VA = "0x1B7F9C")]
	public byte getMaxPlayer()
	{
		return default;
	}

	[Token(Token = "0x600109C")]
	[Address(RVA = "0x1B7FA4", Offset = "0x1B7FA4", VA = "0x1B7FA4")]
	public byte getPlayerNum()
	{
		return default;
	}

	[Token(Token = "0x600109D")]
	[Address(RVA = "0x1B8024", Offset = "0x1B8024", VA = "0x1B8024")]
	public void setMaxPlayer(byte maxPlayer)
	{
	}

	[Token(Token = "0x600109E")]
	[Address(RVA = "0x1B802C", Offset = "0x1B802C", VA = "0x1B802C")]
	public bool isHasPassword()
	{
		return default;
	}

	[Token(Token = "0x600109F")]
	[Address(RVA = "0x1B803C", Offset = "0x1B803C", VA = "0x1B803C")]
	public byte getJoinedPlayer()
	{
		return default;
	}

	[Token(Token = "0x60010A0")]
	[Address(RVA = "0x1B8044", Offset = "0x1B8044", VA = "0x1B8044")]
	public void setJoinedPlayer(byte joinedPlayer)
	{
	}

	[Token(Token = "0x60010A1")]
	[Address(RVA = "0x1B804C", Offset = "0x1B804C", VA = "0x1B804C")]
	public void setHasPassword(byte hasPassword)
	{
	}

	[Token(Token = "0x60010A2")]
	[Address(RVA = "0x1B8054", Offset = "0x1B8054", VA = "0x1B8054")]
	public short getPing()
	{
		return default;
	}

	[Token(Token = "0x60010A3")]
	[Address(RVA = "0x1B805C", Offset = "0x1B805C", VA = "0x1B805C")]
	public void setPing(short ping)
	{
	}

	[Token(Token = "0x60010A4")]
	[Address(RVA = "0x1B8064", Offset = "0x1B8064", VA = "0x1B8064")]
	public byte getMinJoinRankID()
	{
		return default;
	}

	[Token(Token = "0x60010A5")]
	[Address(RVA = "0x1B806C", Offset = "0x1B806C", VA = "0x1B806C")]
	public void setMinJoinRankID(byte min)
	{
	}

	[Token(Token = "0x60010A6")]
	[Address(RVA = "0x1B8074", Offset = "0x1B8074", VA = "0x1B8074")]
	public byte getMaxJoinRankID()
	{
		return default;
	}

	[Token(Token = "0x60010A7")]
	[Address(RVA = "0x1B807C", Offset = "0x1B807C", VA = "0x1B807C")]
	public void setMaxJoinRankID(byte max)
	{
	}
}
