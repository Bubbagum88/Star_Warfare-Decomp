using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class VSBattleInformation
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<WhoKillsWho> whoKillsWhoList;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xC")]
	public TopScore TopScore
	{
		[Token(Token = "0xD4A")]
		[Address(RVA = "0x150A0C", Offset = "0x150A0C", VA = "0x154A0C")]
		get
		{
			return null;
		}
		[Token(Token = "0xD4B")]
		[Address(RVA = "0x150A04", Offset = "0x150A04", VA = "0x154A04")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x10")]
	public int[] TeamScores
	{
		[Token(Token = "0xD4C")]
		[Address(RVA = "0x150A10", Offset = "0x150A10", VA = "0x154A10")]
		get
		{
			return null;
		}
		[Token(Token = "0xD4D")]
		[Address(RVA = "0x150A08", Offset = "0x150A08", VA = "0x154A08")]
		set
		{
		}
	}

	[Token(Token = "0xD49")]
	[Address(RVA = "0x150924", Offset = "0x150924", VA = "0x154924")]
	public VSBattleInformation()
	{
	}

	[Token(Token = "0xD4E")]
	[Address(RVA = "0x150A14", Offset = "0x150A14", VA = "0x154A14")]
	public void AddWhoKillsWho(string killerName, string killedName)
	{
	}

	[Token(Token = "0xD4F")]
	[Address(RVA = "0x150AA8", Offset = "0x150AA8", VA = "0x154AA8")]
	public WhoKillsWho GetLastWhoKillsWho()
	{
		return null;
	}

	[Token(Token = "0xD50")]
	[Address(RVA = "0x150AEC", Offset = "0x150AEC", VA = "0x154AEC")]
	public void ClearAll()
	{
	}
}
