using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CTFVersusBattleHUD : VersusBattleHUD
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

	[Token(Token = "0x163E")]
	[Address(RVA = "0x21B578", Offset = "0x21B578", VA = "0x21F578")]
	public CTFVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x163F")]
	[Address(RVA = "0x21B588", Offset = "0x21B588", VA = "0x21F588", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1640")]
	[Address(RVA = "0x21B5FC", Offset = "0x21B5FC", VA = "0x21F5FC", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x1641")]
	[Address(RVA = "0x21B6CC", Offset = "0x21B6CC", VA = "0x21F6CC", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1642")]
	[Address(RVA = "0x21B6F0", Offset = "0x21B6F0", VA = "0x21F6F0", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1643")]
	[Address(RVA = "0x21BA74", Offset = "0x21BA74", VA = "0x21FA74", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1644")]
	[Address(RVA = "0x21BA88", Offset = "0x21BA88", VA = "0x21FA88", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x1645")]
	[Address(RVA = "0x21BAA8", Offset = "0x21BAA8", VA = "0x21FAA8", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x1646")]
	[Address(RVA = "0x21C0A0", Offset = "0x21C0A0", VA = "0x2200A0", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x1647")]
	[Address(RVA = "0x21B704", Offset = "0x21B704", VA = "0x21F704")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x1648")]
	[Address(RVA = "0x21C2CC", Offset = "0x21C2CC", VA = "0x2202CC", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x1649")]
	[Address(RVA = "0x21C780", Offset = "0x21C780", VA = "0x220780", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
