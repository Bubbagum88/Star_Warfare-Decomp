using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Lobby
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<Room> roomList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static Lobby instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short currentRoomID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected string userName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Room currentRoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected byte currentRoomMapID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected VSClock vsClock;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x24")]
	public bool IsMasterPlayer
	{
		[Token(Token = "0x103B")]
		[Address(RVA = "0x18A72C", Offset = "0x18A72C", VA = "0x18E72C")]
		get
		{
			return default;
		}
		[Token(Token = "0x103C")]
		[Address(RVA = "0x18A734", Offset = "0x18A734", VA = "0x18E734")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x25")]
	public byte CurrentRoomMaxPlayer
	{
		[Token(Token = "0x103D")]
		[Address(RVA = "0x18A73C", Offset = "0x18A73C", VA = "0x18E73C")]
		get
		{
			return default;
		}
		[Token(Token = "0x103E")]
		[Address(RVA = "0x18A744", Offset = "0x18A744", VA = "0x18E744")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x26")]
	public bool IsGuest
	{
		[Token(Token = "0x103F")]
		[Address(RVA = "0x18A74C", Offset = "0x18A74C", VA = "0x18E74C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1040")]
		[Address(RVA = "0x18A754", Offset = "0x18A754", VA = "0x18E754")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x27")]
	public byte WinCondition
	{
		[Token(Token = "0x1041")]
		[Address(RVA = "0x18A75C", Offset = "0x18A75C", VA = "0x18E75C")]
		get
		{
			return default;
		}
		[Token(Token = "0x1042")]
		[Address(RVA = "0x18A764", Offset = "0x18A764", VA = "0x18E764")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x28")]
	public short WinValue
	{
		[Token(Token = "0x1043")]
		[Address(RVA = "0x188978", Offset = "0x188978", VA = "0x18C978")]
		get
		{
			return default;
		}
		[Token(Token = "0x1044")]
		[Address(RVA = "0x18A76C", Offset = "0x18A76C", VA = "0x18E76C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x2A")]
	public byte AutoBalance
	{
		[Token(Token = "0x1045")]
		[Address(RVA = "0x18A770", Offset = "0x18A770", VA = "0x18E770")]
		get
		{
			return default;
		}
		[Token(Token = "0x1046")]
		[Address(RVA = "0x18A778", Offset = "0x18A778", VA = "0x18E778")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x2B")]
	public byte CurrentSeatID
	{
		[Token(Token = "0x1047")]
		[Address(RVA = "0x18A780", Offset = "0x18A780", VA = "0x18E780")]
		get
		{
			return default;
		}
		[Token(Token = "0x1048")]
		[Address(RVA = "0x18A788", Offset = "0x18A788", VA = "0x18E788")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x2C")]
	public bool IsPostingScoreToSocialNetwork
	{
		[Token(Token = "0x1049")]
		[Address(RVA = "0x18A790", Offset = "0x18A790", VA = "0x18E790")]
		get
		{
			return default;
		}
		[Token(Token = "0x104A")]
		[Address(RVA = "0x18A798", Offset = "0x18A798", VA = "0x18E798")]
		set
		{
		}
	}

	[Token(Token = "0x1039")]
	[Address(RVA = "0x18A670", Offset = "0x18A670", VA = "0x18E670")]
	public Lobby()
	{
	}

	[Token(Token = "0x104B")]
	[Address(RVA = "0x18A7A0", Offset = "0x18A7A0", VA = "0x18E7A0")]
	public VSClock GetVSClock()
	{
		return null;
	}

	[Token(Token = "0x104C")]
	[Address(RVA = "0x18A7A4", Offset = "0x18A7A4", VA = "0x18E7A4")]
	public Room GetCurrentRoom()
	{
		return null;
	}

	[Token(Token = "0x104D")]
	[Address(RVA = "0x18A7A8", Offset = "0x18A7A8", VA = "0x18E7A8")]
	public void SetCurrentRoom(Room room)
	{
	}

	[Token(Token = "0x104E")]
	[Address(RVA = "0x18A7AC", Offset = "0x18A7AC", VA = "0x18E7AC")]
	public byte GetCurrentRoomMapID()
	{
		return default;
	}

	[Token(Token = "0x104F")]
	[Address(RVA = "0x18A7B0", Offset = "0x18A7B0", VA = "0x18E7B0")]
	public void SetCurrentRoomMapID(byte mapID)
	{
	}

	[Token(Token = "0x1050")]
	[Address(RVA = "0x1888AC", Offset = "0x1888AC", VA = "0x18C8AC")]
	public static Lobby GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1051")]
	[Address(RVA = "0x18A7B4", Offset = "0x18A7B4", VA = "0x18E7B4")]
	public void SetChannelID(int channelID)
	{
	}

	[Token(Token = "0x1052")]
	[Address(RVA = "0x18A7B8", Offset = "0x18A7B8", VA = "0x18E7B8")]
	public int GetChannelID()
	{
		return default;
	}

	[Token(Token = "0x1053")]
	[Address(RVA = "0x18A7BC", Offset = "0x18A7BC", VA = "0x18E7BC")]
	public void SetCurrentRoomID(short roomID)
	{
	}

	[Token(Token = "0x1054")]
	[Address(RVA = "0x18A7C0", Offset = "0x18A7C0", VA = "0x18E7C0")]
	public short GetCurrentRoomID()
	{
		return default;
	}

	[Token(Token = "0x1055")]
	[Address(RVA = "0x18A7C8", Offset = "0x18A7C8", VA = "0x18E7C8")]
	public string GetUserName()
	{
		return null;
	}

	[Token(Token = "0x1056")]
	[Address(RVA = "0x18A7CC", Offset = "0x18A7CC", VA = "0x18E7CC")]
	public void SetUserName(string name)
	{
	}

	[Token(Token = "0x1057")]
	[Address(RVA = "0x18A7D0", Offset = "0x18A7D0", VA = "0x18E7D0")]
	public Room GetRoom(short roomID)
	{
		return null;
	}

	[Token(Token = "0x1058")]
	[Address(RVA = "0x18A850", Offset = "0x18A850", VA = "0x18E850")]
	public List<Room> GetRoomList()
	{
		return null;
	}

	[Token(Token = "0x1059")]
	[Address(RVA = "0x18A854", Offset = "0x18A854", VA = "0x18E854")]
	public void SetupRoomList(List<Room> list)
	{
	}
}
