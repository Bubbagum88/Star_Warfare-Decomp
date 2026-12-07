using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TDMVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	protected Rect mPlayerIconRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected UIImage mPlayerIconImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	protected Rect mLeftBadgeRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected Rect mRightBadgeRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	protected UIImage mLeftPopulationImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xEC")]
	protected UIImage mRightPopulationImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF0")]
	protected Rect mLeftPopulationRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x100")]
	protected Rect mRightPopulationRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric mLeftTeamScoreNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected UINumeric mRightTeamScoreNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected TeamName mMyTeamName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected TeamName mOppositeTeamName;

	[Token(Token = "0x1670")]
	[Address(RVA = "0x2204AC", Offset = "0x2204AC", VA = "0x2244AC")]
	public TDMVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1671")]
	[Address(RVA = "0x2204BC", Offset = "0x2204BC", VA = "0x2244BC", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1672")]
	[Address(RVA = "0x22052C", Offset = "0x22052C", VA = "0x22452C", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x1673")]
	[Address(RVA = "0x2205C8", Offset = "0x2205C8", VA = "0x2245C8", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1674")]
	[Address(RVA = "0x2205EC", Offset = "0x2205EC", VA = "0x2245EC", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1675")]
	[Address(RVA = "0x220844", Offset = "0x220844", VA = "0x224844", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1676")]
	[Address(RVA = "0x220858", Offset = "0x220858", VA = "0x224858", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x1677")]
	[Address(RVA = "0x220878", Offset = "0x220878", VA = "0x224878", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x1678")]
	[Address(RVA = "0x220600", Offset = "0x220600", VA = "0x224600")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x1679")]
	[Address(RVA = "0x220AB0", Offset = "0x220AB0", VA = "0x224AB0", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x167A")]
	[Address(RVA = "0x220F64", Offset = "0x220F64", VA = "0x224F64", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
