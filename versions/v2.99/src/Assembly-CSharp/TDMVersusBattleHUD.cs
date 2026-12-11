using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000380")]
public class TDMVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x4001685")]
	[FieldOffset(Offset = "0xB4")]
	protected Rect mPlayerIconRect;

	[Token(Token = "0x4001686")]
	[FieldOffset(Offset = "0xC4")]
	protected UIImage mPlayerIconImage;

	[Token(Token = "0x4001687")]
	[FieldOffset(Offset = "0xC8")]
	protected Rect mLeftBadgeRect;

	[Token(Token = "0x4001688")]
	[FieldOffset(Offset = "0xD8")]
	protected Rect mRightBadgeRect;

	[Token(Token = "0x4001689")]
	[FieldOffset(Offset = "0xE8")]
	protected UIImage mLeftPopulationImage;

	[Token(Token = "0x400168A")]
	[FieldOffset(Offset = "0xEC")]
	protected UIImage mRightPopulationImage;

	[Token(Token = "0x400168B")]
	[FieldOffset(Offset = "0xF0")]
	protected Rect mLeftPopulationRect;

	[Token(Token = "0x400168C")]
	[FieldOffset(Offset = "0x100")]
	protected Rect mRightPopulationRect;

	[Token(Token = "0x400168D")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric mLeftTeamScoreNumeric;

	[Token(Token = "0x400168E")]
	[FieldOffset(Offset = "0x114")]
	protected UINumeric mRightTeamScoreNumeric;

	[Token(Token = "0x400168F")]
	[FieldOffset(Offset = "0x118")]
	protected TeamName mMyTeamName;

	[Token(Token = "0x4001690")]
	[FieldOffset(Offset = "0x11C")]
	protected TeamName mOppositeTeamName;

	[Token(Token = "0x600165A")]
	[Address(RVA = "0x183CA8", Offset = "0x183CA8", VA = "0x183CA8")]
	public TDMVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600165B")]
	[Address(RVA = "0x183CC8", Offset = "0x183CC8", VA = "0x183CC8", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x600165C")]
	[Address(RVA = "0x183D74", Offset = "0x183D74", VA = "0x183D74", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x600165D")]
	[Address(RVA = "0x183E74", Offset = "0x183E74", VA = "0x183E74", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x600165E")]
	[Address(RVA = "0x183E7C", Offset = "0x183E7C", VA = "0x183E7C", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600165F")]
	[Address(RVA = "0x184230", Offset = "0x184230", VA = "0x184230", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001660")]
	[Address(RVA = "0x184250", Offset = "0x184250", VA = "0x184250", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x6001661")]
	[Address(RVA = "0x184280", Offset = "0x184280", VA = "0x184280", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x6001662")]
	[Address(RVA = "0x183E9C", Offset = "0x183E9C", VA = "0x183E9C")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x6001663")]
	[Address(RVA = "0x1845C8", Offset = "0x1845C8", VA = "0x1845C8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x6001664")]
	[Address(RVA = "0x1849FC", Offset = "0x1849FC", VA = "0x1849FC", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
