using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000258")]
public class Lobby
{
	[Token(Token = "0x4000DA2")]
	[FieldOffset(Offset = "0x8")]
	protected List<Room> roomList;

	[Token(Token = "0x4000DA3")]
	[FieldOffset(Offset = "0x0")]
	protected static Lobby instance;

	[Token(Token = "0x4000DA4")]
	[FieldOffset(Offset = "0xC")]
	protected short currentRoomID;

	[Token(Token = "0x4000DA5")]
	[FieldOffset(Offset = "0x10")]
	protected string userName;

	[Token(Token = "0x4000DA6")]
	[FieldOffset(Offset = "0x14")]
	protected int channelID;

	[Token(Token = "0x4000DAA")]
	[FieldOffset(Offset = "0x1C")]
	protected Room currentRoom;

	[Token(Token = "0x4000DAB")]
	[FieldOffset(Offset = "0x20")]
	protected byte currentRoomMapID;

	[Token(Token = "0x4000DB0")]
	[FieldOffset(Offset = "0x28")]
	protected VSClock vsClock;

	[Token(Token = "0x170001EA")]
	[field: Token(Token = "0x4000DA7")]
	[field: FieldOffset(Offset = "0x18")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C989C", Offset = "0x3C989C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C989C", Offset = "0x3C989C")]
	public bool IsMasterPlayer
	{
		[Token(Token = "0x600106E")]
		[Address(RVA = "0x1FC264", Offset = "0x1FC264", VA = "0x1FC264")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A3C", Offset = "0x3C9A3C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600106F")]
		[Address(RVA = "0x1EF878", Offset = "0x1EF878", VA = "0x1EF878")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A4C", Offset = "0x3C9A4C")]
		set
		{
		}
	}

	[Token(Token = "0x170001EB")]
	[field: Token(Token = "0x4000DA8")]
	[field: FieldOffset(Offset = "0x19")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C98D0", Offset = "0x3C98D0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C98D0", Offset = "0x3C98D0")]
	public byte CurrentRoomMaxPlayer
	{
		[Token(Token = "0x6001070")]
		[Address(RVA = "0x20AB34", Offset = "0x20AB34", VA = "0x20AB34")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A5C", Offset = "0x3C9A5C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001071")]
		[Address(RVA = "0x20AB3C", Offset = "0x20AB3C", VA = "0x20AB3C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A6C", Offset = "0x3C9A6C")]
		set
		{
		}
	}

	[Token(Token = "0x170001EC")]
	[field: Token(Token = "0x4000DA9")]
	[field: FieldOffset(Offset = "0x1A")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9904", Offset = "0x3C9904")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9904", Offset = "0x3C9904")]
	public bool IsGuest
	{
		[Token(Token = "0x6001072")]
		[Address(RVA = "0x20AB44", Offset = "0x20AB44", VA = "0x20AB44")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A7C", Offset = "0x3C9A7C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001073")]
		[Address(RVA = "0x20AB4C", Offset = "0x20AB4C", VA = "0x20AB4C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A8C", Offset = "0x3C9A8C")]
		set
		{
		}
	}

	[Token(Token = "0x170001ED")]
	[field: Token(Token = "0x4000DAC")]
	[field: FieldOffset(Offset = "0x21")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9938", Offset = "0x3C9938")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9938", Offset = "0x3C9938")]
	public byte WinCondition
	{
		[Token(Token = "0x6001074")]
		[Address(RVA = "0x20AB54", Offset = "0x20AB54", VA = "0x20AB54")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A9C", Offset = "0x3C9A9C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001075")]
		[Address(RVA = "0x1FBDCC", Offset = "0x1FBDCC", VA = "0x1FBDCC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9AAC", Offset = "0x3C9AAC")]
		set
		{
		}
	}

	[Token(Token = "0x170001EE")]
	[field: Token(Token = "0x4000DAD")]
	[field: FieldOffset(Offset = "0x22")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C996C", Offset = "0x3C996C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C996C", Offset = "0x3C996C")]
	public short WinValue
	{
		[Token(Token = "0x6001076")]
		[Address(RVA = "0x2091E8", Offset = "0x2091E8", VA = "0x2091E8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9ABC", Offset = "0x3C9ABC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001077")]
		[Address(RVA = "0x1FBDD4", Offset = "0x1FBDD4", VA = "0x1FBDD4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9ACC", Offset = "0x3C9ACC")]
		set
		{
		}
	}

	[Token(Token = "0x170001EF")]
	[field: Token(Token = "0x4000DAE")]
	[field: FieldOffset(Offset = "0x24")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C99A0", Offset = "0x3C99A0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C99A0", Offset = "0x3C99A0")]
	public byte AutoBalance
	{
		[Token(Token = "0x6001078")]
		[Address(RVA = "0x20AB5C", Offset = "0x20AB5C", VA = "0x20AB5C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9ADC", Offset = "0x3C9ADC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001079")]
		[Address(RVA = "0x1FBDDC", Offset = "0x1FBDDC", VA = "0x1FBDDC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9AEC", Offset = "0x3C9AEC")]
		set
		{
		}
	}

	[Token(Token = "0x170001F0")]
	[field: Token(Token = "0x4000DAF")]
	[field: FieldOffset(Offset = "0x25")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C99D4", Offset = "0x3C99D4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C99D4", Offset = "0x3C99D4")]
	public byte CurrentSeatID
	{
		[Token(Token = "0x600107A")]
		[Address(RVA = "0x20AB64", Offset = "0x20AB64", VA = "0x20AB64")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9AFC", Offset = "0x3C9AFC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600107B")]
		[Address(RVA = "0x1FBDE4", Offset = "0x1FBDE4", VA = "0x1FBDE4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B0C", Offset = "0x3C9B0C")]
		set
		{
		}
	}

	[Token(Token = "0x170001F1")]
	[field: Token(Token = "0x4000DB1")]
	[field: FieldOffset(Offset = "0x2C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9A08", Offset = "0x3C9A08")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9A08", Offset = "0x3C9A08")]
	public bool IsPostingScoreToSocialNetwork
	{
		[Token(Token = "0x600107C")]
		[Address(RVA = "0x20AB6C", Offset = "0x20AB6C", VA = "0x20AB6C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B1C", Offset = "0x3C9B1C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600107D")]
		[Address(RVA = "0x20AB74", Offset = "0x20AB74", VA = "0x20AB74")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B2C", Offset = "0x3C9B2C")]
		set
		{
		}
	}

	[Token(Token = "0x600106D")]
	[Address(RVA = "0x20AA7C", Offset = "0x20AA7C", VA = "0x20AA7C")]
	public Lobby()
	{
	}

	[Token(Token = "0x600107E")]
	[Address(RVA = "0x1FBDEC", Offset = "0x1FBDEC", VA = "0x1FBDEC")]
	public VSClock GetVSClock()
	{
		return null;
	}

	[Token(Token = "0x600107F")]
	[Address(RVA = "0x20AB7C", Offset = "0x20AB7C", VA = "0x20AB7C")]
	public Room GetCurrentRoom()
	{
		return null;
	}

	[Token(Token = "0x6001080")]
	[Address(RVA = "0x20AB84", Offset = "0x20AB84", VA = "0x20AB84")]
	public void SetCurrentRoom(Room room)
	{
	}

	[Token(Token = "0x6001081")]
	[Address(RVA = "0x20AB8C", Offset = "0x20AB8C", VA = "0x20AB8C")]
	public byte GetCurrentRoomMapID()
	{
		return default;
	}

	[Token(Token = "0x6001082")]
	[Address(RVA = "0x1FBDC4", Offset = "0x1FBDC4", VA = "0x1FBDC4")]
	public void SetCurrentRoomMapID(byte mapID)
	{
	}

	[Token(Token = "0x6001083")]
	[Address(RVA = "0x1EF724", Offset = "0x1EF724", VA = "0x1EF724")]
	public static Lobby GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6001084")]
	[Address(RVA = "0x20AB94", Offset = "0x20AB94", VA = "0x20AB94")]
	public void SetChannelID(int channelID)
	{
	}

	[Token(Token = "0x6001085")]
	[Address(RVA = "0x20AB9C", Offset = "0x20AB9C", VA = "0x20AB9C")]
	public int GetChannelID()
	{
		return default;
	}

	[Token(Token = "0x6001086")]
	[Address(RVA = "0x1FBDBC", Offset = "0x1FBDBC", VA = "0x1FBDBC")]
	public void SetCurrentRoomID(short roomID)
	{
	}

	[Token(Token = "0x6001087")]
	[Address(RVA = "0x20ABA4", Offset = "0x20ABA4", VA = "0x20ABA4")]
	public short GetCurrentRoomID()
	{
		return default;
	}

	[Token(Token = "0x6001088")]
	[Address(RVA = "0x20ABAC", Offset = "0x20ABAC", VA = "0x20ABAC")]
	public string GetUserName()
	{
		return null;
	}

	[Token(Token = "0x6001089")]
	[Address(RVA = "0x20ABB4", Offset = "0x20ABB4", VA = "0x20ABB4")]
	public void SetUserName(string name)
	{
	}

	[Token(Token = "0x600108A")]
	[Address(RVA = "0x20ABBC", Offset = "0x20ABBC", VA = "0x20ABBC")]
	public Room GetRoom(short roomID)
	{
		return null;
	}

	[Token(Token = "0x600108B")]
	[Address(RVA = "0x20ACD0", Offset = "0x20ACD0", VA = "0x20ACD0")]
	public List<Room> GetRoomList()
	{
		return null;
	}

	[Token(Token = "0x600108C")]
	[Address(RVA = "0x20ACD8", Offset = "0x20ACD8", VA = "0x20ACD8")]
	public void SetupRoomList(List<Room> list)
	{
	}
}
