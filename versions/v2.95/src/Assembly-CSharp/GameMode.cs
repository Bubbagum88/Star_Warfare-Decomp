using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GameMode
{
	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x8")]
	public NetworkType TypeOfNetwork
	{
		[Token(Token = "0xE0D")]
		[Address(RVA = "0x157D6C", Offset = "0x157D6C", VA = "0x15BD6C")]
		get
		{
			return default;
		}
		[Token(Token = "0xE0E")]
		[Address(RVA = "0x157D64", Offset = "0x157D64", VA = "0x15BD64")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xC")]
	public Mode ModePlay
	{
		[Token(Token = "0xE0F")]
		[Address(RVA = "0x153284", Offset = "0x153284", VA = "0x157284")]
		get
		{
			return default;
		}
		[Token(Token = "0xE10")]
		[Address(RVA = "0x157D68", Offset = "0x157D68", VA = "0x15BD68")]
		set
		{
		}
	}

	[Token(Token = "0xE0C")]
	[Address(RVA = "0x151BB0", Offset = "0x151BB0", VA = "0x155BB0")]
	public GameMode(NetworkType nType, Mode gMode)
	{
	}

	[Token(Token = "0xE11")]
	[Address(RVA = "0x1410D8", Offset = "0x1410D8", VA = "0x1450D8")]
	public bool IsSingle()
	{
		return default;
	}

	[Token(Token = "0xE12")]
	[Address(RVA = "0x1410E4", Offset = "0x1410E4", VA = "0x1450E4")]
	public bool IsMultiPlayer()
	{
		return default;
	}

	[Token(Token = "0xE13")]
	[Address(RVA = "0x152458", Offset = "0x152458", VA = "0x156458")]
	public bool IsVSMode()
	{
		return default;
	}

	[Token(Token = "0xE14")]
	[Address(RVA = "0x157D70", Offset = "0x157D70", VA = "0x15BD70")]
	public bool IsVSMode(Mode mode)
	{
		return default;
	}

	[Token(Token = "0xE15")]
	[Address(RVA = "0x157D90", Offset = "0x157D90", VA = "0x15BD90")]
	public bool IsCatchTheFlagMode()
	{
		return default;
	}

	[Token(Token = "0xE16")]
	[Address(RVA = "0x157DA4", Offset = "0x157DA4", VA = "0x15BDA4")]
	public bool IsCoopMode()
	{
		return default;
	}

	[Token(Token = "0xE17")]
	[Address(RVA = "0x157DB8", Offset = "0x157DB8", VA = "0x15BDB8")]
	public bool IsTeamMode()
	{
		return default;
	}

	[Token(Token = "0xE18")]
	[Address(RVA = "0x157DD8", Offset = "0x157DD8", VA = "0x15BDD8")]
	public bool IsCoopMode(Mode gameMode)
	{
		return default;
	}
}
