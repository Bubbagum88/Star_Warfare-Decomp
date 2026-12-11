using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037D")]
public class CTFVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x400166F")]
	[FieldOffset(Offset = "0xB4")]
	protected Rect mPlayerIconRect;

	[Token(Token = "0x4001670")]
	[FieldOffset(Offset = "0xC4")]
	protected UIImage mPlayerIconImage;

	[Token(Token = "0x4001671")]
	[FieldOffset(Offset = "0xC8")]
	protected Rect mLeftBadgeRect;

	[Token(Token = "0x4001672")]
	[FieldOffset(Offset = "0xD8")]
	protected Rect mRightBadgeRect;

	[Token(Token = "0x4001673")]
	[FieldOffset(Offset = "0xE8")]
	protected UIImage mLeftPopulationImage;

	[Token(Token = "0x4001674")]
	[FieldOffset(Offset = "0xEC")]
	protected UIImage mRightPopulationImage;

	[Token(Token = "0x4001675")]
	[FieldOffset(Offset = "0xF0")]
	protected Rect mLeftPopulationRect;

	[Token(Token = "0x4001676")]
	[FieldOffset(Offset = "0x100")]
	protected Rect mRightPopulationRect;

	[Token(Token = "0x4001677")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric mLeftTeamScoreNumeric;

	[Token(Token = "0x4001678")]
	[FieldOffset(Offset = "0x114")]
	protected UINumeric mRightTeamScoreNumeric;

	[Token(Token = "0x4001679")]
	[FieldOffset(Offset = "0x118")]
	protected TeamName mMyTeamName;

	[Token(Token = "0x400167A")]
	[FieldOffset(Offset = "0x11C")]
	protected TeamName mOppositeTeamName;

	[Token(Token = "0x600163A")]
	[Address(RVA = "0x33DB9C", Offset = "0x33DB9C", VA = "0x33DB9C")]
	public CTFVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600163B")]
	[Address(RVA = "0x33DBBC", Offset = "0x33DBBC", VA = "0x33DBBC", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x600163C")]
	[Address(RVA = "0x33DC68", Offset = "0x33DC68", VA = "0x33DC68", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x600163D")]
	[Address(RVA = "0x33DD68", Offset = "0x33DD68", VA = "0x33DD68", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x600163E")]
	[Address(RVA = "0x33DD70", Offset = "0x33DD70", VA = "0x33DD70", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600163F")]
	[Address(RVA = "0x33E24C", Offset = "0x33E24C", VA = "0x33E24C", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001640")]
	[Address(RVA = "0x33E26C", Offset = "0x33E26C", VA = "0x33E26C", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x6001641")]
	[Address(RVA = "0x33E29C", Offset = "0x33E29C", VA = "0x33E29C", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x6001642")]
	[Address(RVA = "0x33EABC", Offset = "0x33EABC", VA = "0x33EABC", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x6001643")]
	[Address(RVA = "0x33DD90", Offset = "0x33DD90", VA = "0x33DD90")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x6001644")]
	[Address(RVA = "0x33EDF8", Offset = "0x33EDF8", VA = "0x33EDF8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x6001645")]
	[Address(RVA = "0x33F22C", Offset = "0x33F22C", VA = "0x33F22C", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
