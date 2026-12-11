using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20001FF")]
public class VSBattleInformation
{
	[Token(Token = "0x4000ADF")]
	[FieldOffset(Offset = "0x8")]
	protected List<WhoKillsWho> whoKillsWhoList;

	[Token(Token = "0x170001BA")]
	[field: Token(Token = "0x4000AE0")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8B7C", Offset = "0x3C8B7C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8B7C", Offset = "0x3C8B7C")]
	public TopScore TopScore
	{
		[Token(Token = "0x6000DC5")]
		[Address(RVA = "0x2C1934", Offset = "0x2C1934", VA = "0x2C1934")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8BE4", Offset = "0x3C8BE4")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000DC6")]
		[Address(RVA = "0x2CAC44", Offset = "0x2CAC44", VA = "0x2CAC44")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8BF4", Offset = "0x3C8BF4")]
		set
		{
		}
	}

	[Token(Token = "0x170001BB")]
	[field: Token(Token = "0x4000AE1")]
	[field: FieldOffset(Offset = "0x10")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8BB0", Offset = "0x3C8BB0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8BB0", Offset = "0x3C8BB0")]
	public int[] TeamScores
	{
		[Token(Token = "0x6000DC7")]
		[Address(RVA = "0x2C18AC", Offset = "0x2C18AC", VA = "0x2C18AC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8C04", Offset = "0x3C8C04")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000DC8")]
		[Address(RVA = "0x2CAC4C", Offset = "0x2CAC4C", VA = "0x2CAC4C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8C14", Offset = "0x3C8C14")]
		set
		{
		}
	}

	[Token(Token = "0x6000DC4")]
	[Address(RVA = "0x2C0DF4", Offset = "0x2C0DF4", VA = "0x2C0DF4")]
	public VSBattleInformation()
	{
	}

	[Token(Token = "0x6000DC9")]
	[Address(RVA = "0x2CAC54", Offset = "0x2CAC54", VA = "0x2CAC54")]
	public void AddWhoKillsWho(string killerName, string killedName)
	{
	}

	[Token(Token = "0x6000DCA")]
	[Address(RVA = "0x2CAD48", Offset = "0x2CAD48", VA = "0x2CAD48")]
	public WhoKillsWho GetLastWhoKillsWho()
	{
		return null;
	}

	[Token(Token = "0x6000DCB")]
	[Address(RVA = "0x2CADF8", Offset = "0x2CADF8", VA = "0x2CADF8")]
	public void ClearAll()
	{
	}
}
