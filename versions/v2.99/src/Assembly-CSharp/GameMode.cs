using Il2CppDummyDll;

[Token(Token = "0x2000216")]
public class GameMode
{
	[Token(Token = "0x170001C4")]
	[field: Token(Token = "0x4000B6C")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8EC4", Offset = "0x3C8EC4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8EC4", Offset = "0x3C8EC4")]
	public NetworkType TypeOfNetwork
	{
		[Token(Token = "0x6000E5A")]
		[Address(RVA = "0x15593C", Offset = "0x15593C", VA = "0x15593C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8F2C", Offset = "0x3C8F2C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E5B")]
		[Address(RVA = "0x15592C", Offset = "0x15592C", VA = "0x15592C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8F3C", Offset = "0x3C8F3C")]
		set
		{
		}
	}

	[Token(Token = "0x170001C5")]
	[field: Token(Token = "0x4000B6D")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8EF8", Offset = "0x3C8EF8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8EF8", Offset = "0x3C8EF8")]
	public Mode ModePlay
	{
		[Token(Token = "0x6000E5C")]
		[Address(RVA = "0x150054", Offset = "0x150054", VA = "0x150054")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8F4C", Offset = "0x3C8F4C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E5D")]
		[Address(RVA = "0x155934", Offset = "0x155934", VA = "0x155934")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8F5C", Offset = "0x3C8F5C")]
		set
		{
		}
	}

	[Token(Token = "0x6000E59")]
	[Address(RVA = "0x14E004", Offset = "0x14E004", VA = "0x14E004")]
	public GameMode(NetworkType nType, Mode gMode)
	{
	}

	[Token(Token = "0x6000E5E")]
	[Address(RVA = "0x155944", Offset = "0x155944", VA = "0x155944")]
	public bool IsSingle()
	{
		return default;
	}

	[Token(Token = "0x6000E5F")]
	[Address(RVA = "0x14EAAC", Offset = "0x14EAAC", VA = "0x14EAAC")]
	public bool IsMultiPlayer()
	{
		return default;
	}

	[Token(Token = "0x6000E60")]
	[Address(RVA = "0x14EABC", Offset = "0x14EABC", VA = "0x14EABC")]
	public bool IsVSMode()
	{
		return default;
	}

	[Token(Token = "0x6000E61")]
	[Address(RVA = "0x155958", Offset = "0x155958", VA = "0x155958")]
	public bool IsVSMode(Mode mode)
	{
		return default;
	}

	[Token(Token = "0x6000E62")]
	[Address(RVA = "0x15598C", Offset = "0x15598C", VA = "0x15598C")]
	public bool IsCatchTheFlagMode()
	{
		return default;
	}

	[Token(Token = "0x6000E63")]
	[Address(RVA = "0x1559B8", Offset = "0x1559B8", VA = "0x1559B8")]
	public bool IsCoopMode()
	{
		return default;
	}

	[Token(Token = "0x6000E64")]
	[Address(RVA = "0x1559E4", Offset = "0x1559E4", VA = "0x1559E4")]
	public bool IsTeamMode()
	{
		return default;
	}

	[Token(Token = "0x6000E65")]
	[Address(RVA = "0x155A1C", Offset = "0x155A1C", VA = "0x155A1C")]
	public bool IsCoopMode(Mode gameMode)
	{
		return default;
	}
}
