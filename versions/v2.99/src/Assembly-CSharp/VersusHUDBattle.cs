using Il2CppDummyDll;

[Token(Token = "0x20003AA")]
public abstract class VersusHUDBattle : GameSubUI, IWaitVSRebirth
{
	[Token(Token = "0x400183F")]
	[FieldOffset(Offset = "0x10")]
	protected Player mPlayer;

	[Token(Token = "0x4001840")]
	[FieldOffset(Offset = "0x14")]
	protected UserState mUserState;

	[Token(Token = "0x4001841")]
	[FieldOffset(Offset = "0x18")]
	protected HUDBattle mHudBattle;

	[Token(Token = "0x4001842")]
	[FieldOffset(Offset = "0x1C")]
	private float mLastUpdateAimTime;

	[Token(Token = "0x60017F5")]
	[Address(RVA = "0x2C760C", Offset = "0x2C760C", VA = "0x2C760C")]
	protected VersusHUDBattle()
	{
	}

	[Token(Token = "0x60017F6")]
	[Address(RVA = "0x2C7614", Offset = "0x2C7614", VA = "0x2C7614", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x60017F7")]
	[Address(RVA = "0x2C7968", Offset = "0x2C7968", VA = "0x2C7968", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x60017F8")]
	[Address(RVA = "0x2C81C4", Offset = "0x2C81C4", VA = "0x2C81C4", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x60017F9")]
	[Address(RVA = "0x2C81EC", Offset = "0x2C81EC", VA = "0x2C81EC", Slot = "9")]
	public void WaitVSRebirthStart()
	{
	}

	[Token(Token = "0x60017FA")]
	[Address(RVA = "0x2C8224", Offset = "0x2C8224", VA = "0x2C8224", Slot = "10")]
	public void WaitVSRebirthEnd()
	{
	}

	[Token(Token = "0x60017FB")]
	[Address(RVA = "0x2C825C", Offset = "0x2C825C", VA = "0x2C825C", Slot = "11")]
	public void OnVSRebirth()
	{
	}

	[Token(Token = "0x60017FC")]
	[Address(RVA = "0x2C8294", Offset = "0x2C8294", VA = "0x2C8294", Slot = "13")]
	public virtual void DoAutoBalance()
	{
	}

	[Token(Token = "0x60017FD")]
	[Address(RVA = "0x2C7A78", Offset = "0x2C7A78", VA = "0x2C7A78")]
	private void UpdateRebirthCountdownValue()
	{
	}

	[Token(Token = "0x60017FE")]
	[Address(RVA = "0x2C8298", Offset = "0x2C8298", VA = "0x2C8298")]
	protected void UpdateBattleInformation()
	{
	}

	[Token(Token = "0x60017FF")]
	[Address(RVA = "0x2C7AF8", Offset = "0x2C7AF8", VA = "0x2C7AF8")]
	private void UpdateAim()
	{
	}

	[Token(Token = "0x6001800")]
	[Address(RVA = "0x2C8374", Offset = "0x2C8374", VA = "0x2C8374", Slot = "8")]
	protected override void OnHide()
	{
	}
}
