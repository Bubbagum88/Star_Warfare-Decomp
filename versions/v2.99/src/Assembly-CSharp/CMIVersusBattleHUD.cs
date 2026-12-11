using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037B")]
public class CMIVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x4001639")]
	[FieldOffset(Offset = "0xB4")]
	protected Rect mPlayerIconRect;

	[Token(Token = "0x400163A")]
	[FieldOffset(Offset = "0xC4")]
	protected UIImage mPlayerIconImage;

	[Token(Token = "0x400163B")]
	[FieldOffset(Offset = "0xC8")]
	protected Rect mLeftBadgeRect;

	[Token(Token = "0x400163C")]
	[FieldOffset(Offset = "0xD8")]
	protected Rect mRightBadgeRect;

	[Token(Token = "0x400163D")]
	[FieldOffset(Offset = "0xE8")]
	protected UIImage mLeftPopulationImage;

	[Token(Token = "0x400163E")]
	[FieldOffset(Offset = "0xEC")]
	protected UIImage mRightPopulationImage;

	[Token(Token = "0x400163F")]
	[FieldOffset(Offset = "0xF0")]
	protected Rect mLeftPopulationRect;

	[Token(Token = "0x4001640")]
	[FieldOffset(Offset = "0x100")]
	protected Rect mRightPopulationRect;

	[Token(Token = "0x4001641")]
	[FieldOffset(Offset = "0x110")]
	protected UINumeric mLeftTeamScoreNumeric;

	[Token(Token = "0x4001642")]
	[FieldOffset(Offset = "0x114")]
	protected UINumeric mRightTeamScoreNumeric;

	[Token(Token = "0x4001643")]
	[FieldOffset(Offset = "0x118")]
	protected TeamName mMyTeamName;

	[Token(Token = "0x4001644")]
	[FieldOffset(Offset = "0x11C")]
	protected TeamName mOppositeTeamName;

	[Token(Token = "0x600161D")]
	[Address(RVA = "0x258CA4", Offset = "0x258CA4", VA = "0x258CA4")]
	public CMIVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600161E")]
	[Address(RVA = "0x258CC4", Offset = "0x258CC4", VA = "0x258CC4", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x600161F")]
	[Address(RVA = "0x258DC4", Offset = "0x258DC4", VA = "0x258DC4", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x6001620")]
	[Address(RVA = "0x258DCC", Offset = "0x258DCC", VA = "0x258DCC", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001621")]
	[Address(RVA = "0x2592A8", Offset = "0x2592A8", VA = "0x2592A8", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001622")]
	[Address(RVA = "0x2592C8", Offset = "0x2592C8", VA = "0x2592C8", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x6001623")]
	[Address(RVA = "0x2592F8", Offset = "0x2592F8", VA = "0x2592F8", Slot = "23")]
	protected override void UpdateWinValue()
	{
	}

	[Token(Token = "0x6001624")]
	[Address(RVA = "0x25936C", Offset = "0x25936C", VA = "0x25936C", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x6001625")]
	[Address(RVA = "0x258DEC", Offset = "0x258DEC", VA = "0x258DEC")]
	protected void UpdateTeamScores()
	{
	}

	[Token(Token = "0x6001626")]
	[Address(RVA = "0x2596A8", Offset = "0x2596A8", VA = "0x2596A8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}

	[Token(Token = "0x6001627")]
	[Address(RVA = "0x259ADC", Offset = "0x259ADC", VA = "0x259ADC", Slot = "24")]
	public override void DoAutoBalance()
	{
	}
}
