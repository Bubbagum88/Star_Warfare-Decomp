using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000382")]
public abstract class VersusBattleHUD : BattleHUD
{
	[Token(Token = "0x4001691")]
	[FieldOffset(Offset = "0x94")]
	protected WhoKillsWhoHUD mWhoKillsWho;

	[Token(Token = "0x4001692")]
	[FieldOffset(Offset = "0x98")]
	protected WaitVSRebirthHUD mVSRebirth;

	[Token(Token = "0x4001693")]
	[FieldOffset(Offset = "0x9C")]
	protected UIImage mClockImage;

	[Token(Token = "0x4001694")]
	[FieldOffset(Offset = "0xA0")]
	protected UINumeric mWinValueNumeric;

	[Token(Token = "0x4001695")]
	[FieldOffset(Offset = "0xA4")]
	protected UINumeric mFlagTimeValueNumeric;

	[Token(Token = "0x4001696")]
	[FieldOffset(Offset = "0xA8")]
	protected Vector2 mFlagTimeSize;

	[Token(Token = "0x4001697")]
	[FieldOffset(Offset = "0xB0")]
	protected bool mShowClock;

	[Token(Token = "0x6001668")]
	[Address(RVA = "0x2C4F10", Offset = "0x2C4F10", VA = "0x2C4F10")]
	protected VersusBattleHUD()
	{
	}

	[Token(Token = "0x6001669")]
	[Address(RVA = "0x2C4F94", Offset = "0x2C4F94", VA = "0x2C4F94", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x600166A")]
	[Address(RVA = "0x2C4FAC", Offset = "0x2C4FAC", VA = "0x2C4FAC")]
	public bool CreateForCTF()
	{
		return default;
	}

	[Token(Token = "0x600166B")]
	[Address(RVA = "0x2C5010", Offset = "0x2C5010", VA = "0x2C5010")]
	public bool CreateForVIP()
	{
		return default;
	}

	[Token(Token = "0x600166C")]
	[Address(RVA = "0x2C5074", Offset = "0x2C5074", VA = "0x2C5074")]
	public bool CreateForTMDGift()
	{
		return default;
	}

	[Token(Token = "0x600166D")]
	[Address(RVA = "0x2C50D8", Offset = "0x2C50D8", VA = "0x2C50D8", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x600166E")]
	[Address(RVA = "0x2C50E0", Offset = "0x2C50E0", VA = "0x2C50E0", Slot = "14")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600166F")]
	[Address(RVA = "0x2C5218", Offset = "0x2C5218", VA = "0x2C5218", Slot = "15")]
	public override void HideUI()
	{
	}

	[Token(Token = "0x6001670")]
	[Address(RVA = "0x2C5350", Offset = "0x2C5350", VA = "0x2C5350", Slot = "16")]
	public override void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001671")]
	[Address(RVA = "0x2C538C", Offset = "0x2C538C", VA = "0x2C538C", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x6001672")]
	[Address(RVA = "0x2C5394", Offset = "0x2C5394", VA = "0x2C5394", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001673")]
	[Address(RVA = "0x2C544C", Offset = "0x2C544C", VA = "0x2C544C", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001674")]
	[Address(RVA = "0x2C548C", Offset = "0x2C548C", VA = "0x2C548C", Slot = "18")]
	protected override void UpdateAimIcon()
	{
	}

	[Token(Token = "0x6001675")]
	[Address(RVA = "0x2C5B58", Offset = "0x2C5B58", VA = "0x2C5B58", Slot = "21")]
	protected virtual void UpdateWinScore()
	{
	}

	[Token(Token = "0x6001676")]
	[Address(RVA = "0x2C5B5C", Offset = "0x2C5B5C", VA = "0x2C5B5C", Slot = "22")]
	protected virtual void UpdatePopulation()
	{
	}

	[Token(Token = "0x6001677")]
	[Address(RVA = "0x2C53F8", Offset = "0x2C53F8", VA = "0x2C53F8")]
	protected void UpdateRebirthCountdownValue()
	{
	}

	[Token(Token = "0x6001678")]
	[Address(RVA = "0x2C5BF8", Offset = "0x2C5BF8", VA = "0x2C5BF8", Slot = "23")]
	protected virtual void UpdateWinValue()
	{
	}

	[Token(Token = "0x6001679")]
	[Address(RVA = "0x2C5EC0", Offset = "0x2C5EC0", VA = "0x2C5EC0", Slot = "20")]
	public override void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x600167A")]
	[Address(RVA = "0x2C53E8", Offset = "0x2C53E8", VA = "0x2C53E8")]
	protected void UpdateKillInfo()
	{
	}

	[Token(Token = "0x600167B")]
	[Address(RVA = "0x2C7524", Offset = "0x2C7524", VA = "0x2C7524", Slot = "24")]
	public virtual void DoAutoBalance()
	{
	}

	[Token(Token = "0x600167C")]
	[Address(RVA = "0x2C7528", Offset = "0x2C7528", VA = "0x2C7528")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x600167D")]
	[Address(RVA = "0x2C7544", Offset = "0x2C7544", VA = "0x2C7544")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x600167E")]
	[Address(RVA = "0x2C7554", Offset = "0x2C7554", VA = "0x2C7554")]
	public void OnVSRebirth()
	{
	}
}
