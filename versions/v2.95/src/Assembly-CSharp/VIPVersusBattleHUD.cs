using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class VIPVersusBattleHUD : VersusBattleHUD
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

	[Token(Token = "0x167E")]
	[Address(RVA = "0x221400", Offset = "0x221400", VA = "0x225400")]
	public VIPVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x167F")]
	[Address(RVA = "0x221410", Offset = "0x221410", VA = "0x225410", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x1680")]
	[Address(RVA = "0x2214E0", Offset = "0x2214E0", VA = "0x2254E0", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1681")]
	[Address(RVA = "0x221504", Offset = "0x221504", VA = "0x225504", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1682")]
	[Address(RVA = "0x221888", Offset = "0x221888", VA = "0x225888", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1683")]
	[Address(RVA = "0x22189C", Offset = "0x22189C", VA = "0x22589C", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x1684")]
	[Address(RVA = "0x2218BC", Offset = "0x2218BC", VA = "0x2258BC", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x1685")]
	[Address(RVA = "0x221D8C", Offset = "0x221D8C", VA = "0x225D8C", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x1686")]
	[Address(RVA = "0x221518", Offset = "0x221518", VA = "0x225518")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x1687")]
	[Address(RVA = "0x221FB8", Offset = "0x221FB8", VA = "0x225FB8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x1688")]
	[Address(RVA = "0x22246C", Offset = "0x22246C", VA = "0x22646C", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
