using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000384")]
public class VIPVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x400169F")]
	[FieldOffset(Offset = "0xB4")]
	protected Rect mPlayerIconRect;

	[Token(Token = "0x40016A0")]
	[FieldOffset(Offset = "0xC4")]
	protected UIImage mPlayerIconImage;

	[Token(Token = "0x40016A1")]
	[FieldOffset(Offset = "0xC8")]
	protected Rect mLeftBadgeRect;

	[Token(Token = "0x40016A2")]
	[FieldOffset(Offset = "0xD8")]
	protected Rect mRightBadgeRect;

	[Token(Token = "0x40016A3")]
	[FieldOffset(Offset = "0xE8")]
	protected UIImage mLeftPopulationImage;

	[Token(Token = "0x40016A4")]
	[FieldOffset(Offset = "0xEC")]
	protected UIImage mRightPopulationImage;

	[Token(Token = "0x40016A5")]
	[FieldOffset(Offset = "0xF0")]
	protected Rect mLeftPopulationRect;

	[Token(Token = "0x40016A6")]
	[FieldOffset(Offset = "0x100")]
	protected Rect mRightPopulationRect;

	[Token(Token = "0x40016A7")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric mLeftTeamScoreNumeric;

	[Token(Token = "0x40016A8")]
	[FieldOffset(Offset = "0x114")]
	protected UINumeric mRightTeamScoreNumeric;

	[Token(Token = "0x40016A9")]
	[FieldOffset(Offset = "0x118")]
	protected TeamName mMyTeamName;

	[Token(Token = "0x40016AA")]
	[FieldOffset(Offset = "0x11C")]
	protected TeamName mOppositeTeamName;

	[Token(Token = "0x6001686")]
	[Address(RVA = "0x2C8F50", Offset = "0x2C8F50", VA = "0x2C8F50")]
	public VIPVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001687")]
	[Address(RVA = "0x2C8F6C", Offset = "0x2C8F6C", VA = "0x2C8F6C", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001688")]
	[Address(RVA = "0x2C9068", Offset = "0x2C9068", VA = "0x2C9068", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x6001689")]
	[Address(RVA = "0x2C9070", Offset = "0x2C9070", VA = "0x2C9070", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600168A")]
	[Address(RVA = "0x2C9530", Offset = "0x2C9530", VA = "0x2C9530", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x600168B")]
	[Address(RVA = "0x2C9578", Offset = "0x2C9578", VA = "0x2C9578", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x600168C")]
	[Address(RVA = "0x2C95A4", Offset = "0x2C95A4", VA = "0x2C95A4", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x600168D")]
	[Address(RVA = "0x2C9C60", Offset = "0x2C9C60", VA = "0x2C9C60", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x600168E")]
	[Address(RVA = "0x2C908C", Offset = "0x2C908C", VA = "0x2C908C")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x600168F")]
	[Address(RVA = "0x2C9F78", Offset = "0x2C9F78", VA = "0x2C9F78", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x6001690")]
	[Address(RVA = "0x2CA3AC", Offset = "0x2CA3AC", VA = "0x2CA3AC", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
