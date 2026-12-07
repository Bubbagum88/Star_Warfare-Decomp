using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CMIVersusBattleHUD : VersusBattleHUD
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

	[Token(Token = "0x1633")]
	[Address(RVA = "0x21A66C", Offset = "0x21A66C", VA = "0x21E66C")]
	public CMIVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1634")]
	[Address(RVA = "0x21A6DC", Offset = "0x21A6DC", VA = "0x21E6DC", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x1635")]
	[Address(RVA = "0x21A7AC", Offset = "0x21A7AC", VA = "0x21E7AC", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1636")]
	[Address(RVA = "0x21A7F4", Offset = "0x21A7F4", VA = "0x21E7F4", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1637")]
	[Address(RVA = "0x21ABBC", Offset = "0x21ABBC", VA = "0x21EBBC", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1638")]
	[Address(RVA = "0x21AC00", Offset = "0x21AC00", VA = "0x21EC00", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x1639")]
	[Address(RVA = "0x21AC38", Offset = "0x21AC38", VA = "0x21EC38", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x163A")]
	[Address(RVA = "0x21AC7C", Offset = "0x21AC7C", VA = "0x21EC7C", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x163B")]
	[Address(RVA = "0x21A84C", Offset = "0x21A84C", VA = "0x21E84C")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x163C")]
	[Address(RVA = "0x21AEA8", Offset = "0x21AEA8", VA = "0x21EEA8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x163D")]
	[Address(RVA = "0x21B35C", Offset = "0x21B35C", VA = "0x21F35C", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
