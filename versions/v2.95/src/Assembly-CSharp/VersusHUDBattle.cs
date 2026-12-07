using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class VersusHUDBattle : GameSubUI, IWaitVSRebirth
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Player mPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected UserState mUserState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected HUDBattle mHudBattle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float mLastUpdateAimTime;

	[Token(Token = "0x1760")]
	[Address(RVA = "0x22940C", Offset = "0x22940C", VA = "0x22D40C")]
	protected VersusHUDBattle()
	{
	}

	[Token(Token = "0x1761")]
	[Address(RVA = "0x2294F8", Offset = "0x2294F8", VA = "0x22D4F8", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x1762")]
	[Address(RVA = "0x2296F4", Offset = "0x2296F4", VA = "0x22D6F4", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x1763")]
	[Address(RVA = "0x229E3C", Offset = "0x229E3C", VA = "0x22DE3C", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x1764")]
	[Address(RVA = "0x22DB54", Offset = "0x22DB54", VA = "0x231B54", Slot = "9")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x1765")]
	[Address(RVA = "0x22DB74", Offset = "0x22DB74", VA = "0x231B74", Slot = "10")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x1766")]
	[Address(RVA = "0x22DB94", Offset = "0x22DB94", VA = "0x231B94", Slot = "11")]
	public void OnVSRebirth()
	{
	}

	[Token(Token = "0x1767")]
	[Address(RVA = "0x229EBC", Offset = "0x229EBC", VA = "0x22DEBC", Slot = "13")]
	public virtual void DoAutoBalance()
	{
	}

	[Token(Token = "0x1768")]
	[Address(RVA = "0x22D6E4", Offset = "0x22D6E4", VA = "0x2316E4")]
	private void UpdateRebirthCountdownValue()
	{
	}

	[Token(Token = "0x1769")]
	[Address(RVA = "0x229D90", Offset = "0x229D90", VA = "0x22DD90")]
	protected void UpdateBattleInformation()
	{
	}

	[Token(Token = "0x176A")]
	[Address(RVA = "0x22D724", Offset = "0x22D724", VA = "0x231724")]
	private void UpdateAim()
	{
	}

	[Token(Token = "0x176B")]
	[Address(RVA = "0x22DBB4", Offset = "0x22DBB4", VA = "0x231BB4", Slot = "8")]
	protected override void OnHide()
	{
	}
}
