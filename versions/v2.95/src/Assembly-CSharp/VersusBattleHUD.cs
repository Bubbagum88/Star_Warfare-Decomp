using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class VersusBattleHUD : BattleHUD
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected WhoKillsWhoHUD mWhoKillsWho;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected WaitVSRebirthHUD mVSRebirth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected UIImage mClockImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected UINumeric mWinValueNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected UINumeric mFlagTimeValueNumeric;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected Vector2 mFlagTimeSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	protected bool mShowClock;

	[Token(Token = "0x1689")]
	[Address(RVA = "0x21A67C", Offset = "0x21A67C", VA = "0x21E67C")]
	protected VersusBattleHUD()
	{
	}

	[Token(Token = "0x168A")]
	[Address(RVA = "0x21ECC4", Offset = "0x21ECC4", VA = "0x222CC4", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x168B")]
	[Address(RVA = "0x21B698", Offset = "0x21B698", VA = "0x21F698")]
	public bool CreateForCTF()
	{
		return default;
	}

	[Token(Token = "0x168C")]
	[Address(RVA = "0x2214AC", Offset = "0x2214AC", VA = "0x2254AC")]
	public bool CreateForVIP()
	{
		return default;
	}

	[Token(Token = "0x168D")]
	[Address(RVA = "0x21A778", Offset = "0x21A778", VA = "0x21E778")]
	public bool CreateForTMDGift()
	{
		return default;
	}

	[Token(Token = "0x168E")]
	[Address(RVA = "0x21B5F8", Offset = "0x21B5F8", VA = "0x21F5F8", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x168F")]
	[Address(RVA = "0x222680", Offset = "0x222680", VA = "0x226680", Slot = "14")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1690")]
	[Address(RVA = "0x222730", Offset = "0x222730", VA = "0x226730", Slot = "15")]
	public override void HideUI()
	{
	}

	[Token(Token = "0x1691")]
	[Address(RVA = "0x2227DC", Offset = "0x2227DC", VA = "0x2267DC", Slot = "16")]
	public override void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1692")]
	[Address(RVA = "0x21A7D0", Offset = "0x21A7D0", VA = "0x21E7D0", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1693")]
	[Address(RVA = "0x21A808", Offset = "0x21A808", VA = "0x21E808", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1694")]
	[Address(RVA = "0x21ABD0", Offset = "0x21ABD0", VA = "0x21EBD0", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1695")]
	[Address(RVA = "0x222848", Offset = "0x222848", VA = "0x226848", Slot = "18")]
	protected override void UpdateAimIcon()
	{
	}

	[Token(Token = "0x1696")]
	[Address(RVA = "0x222C90", Offset = "0x222C90", VA = "0x226C90", Slot = "21")]
	protected virtual void UpdateWinScore()
	{
	}

	[Token(Token = "0x1697")]
	[Address(RVA = "0x222C94", Offset = "0x222C94", VA = "0x226C94", Slot = "22")]
	protected virtual void UpdatePopulation()
	{
	}

	[Token(Token = "0x1698")]
	[Address(RVA = "0x222814", Offset = "0x222814", VA = "0x226814")]
	protected void UpdateRebirthCountdownValue()
	{
	}

	[Token(Token = "0x1699")]
	[Address(RVA = "0x222CDC", Offset = "0x222CDC", VA = "0x226CDC", Slot = "23")]
	protected virtual void UpdateWinValue()
	{
	}

	[Token(Token = "0x169A")]
	[Address(RVA = "0x21AC20", Offset = "0x21AC20", VA = "0x21EC20", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x169B")]
	[Address(RVA = "0x222804", Offset = "0x222804", VA = "0x226804")]
	protected void UpdateKillInfo()
	{
	}

	[Token(Token = "0x169C")]
	[Address(RVA = "0x223BE0", Offset = "0x223BE0", VA = "0x227BE0", Slot = "24")]
	public virtual void DoAutoBalance()
	{
	}

	[Token(Token = "0x169D")]
	[Address(RVA = "0x223BE4", Offset = "0x223BE4", VA = "0x227BE4")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x169E")]
	[Address(RVA = "0x223C04", Offset = "0x223C04", VA = "0x227C04")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x169F")]
	[Address(RVA = "0x223C14", Offset = "0x223C14", VA = "0x227C14")]
	public void OnVSRebirth()
	{
	}
}
