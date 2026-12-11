using Il2CppDummyDll;

[Token(Token = "0x200039E")]
public class CoopHUDBattle : GameSubUI
{
	[Token(Token = "0x4001807")]
	[FieldOffset(Offset = "0x10")]
	protected Player mPlayer;

	[Token(Token = "0x4001808")]
	[FieldOffset(Offset = "0x14")]
	protected UserState mUserState;

	[Token(Token = "0x4001809")]
	[FieldOffset(Offset = "0x18")]
	private int mPrevCombo;

	[Token(Token = "0x400180A")]
	[FieldOffset(Offset = "0x1C")]
	private float mLastUpdateAimTime;

	[Token(Token = "0x400180B")]
	[FieldOffset(Offset = "0x20")]
	protected HUDBattle mHudBattle;

	[Token(Token = "0x400180C")]
	[FieldOffset(Offset = "0x24")]
	private bool mIsRebirthInit;

	[Token(Token = "0x400180D")]
	[FieldOffset(Offset = "0x25")]
	private bool mIsLastStateRebirth;

	[Token(Token = "0x6001797")]
	[Address(RVA = "0x252804", Offset = "0x252804", VA = "0x252804")]
	public CoopHUDBattle()
	{
	}

	[Token(Token = "0x6001798")]
	[Address(RVA = "0x252928", Offset = "0x252928", VA = "0x252928", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x6001799")]
	[Address(RVA = "0x252C14", Offset = "0x252C14", VA = "0x252C14", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x600179A")]
	[Address(RVA = "0x262994", Offset = "0x262994", VA = "0x262994", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x600179B")]
	[Address(RVA = "0x261E58", Offset = "0x261E58", VA = "0x261E58")]
	private void InitEnergyMax()
	{
	}

	[Token(Token = "0x600179C")]
	[Address(RVA = "0x261EF4", Offset = "0x261EF4", VA = "0x261EF4")]
	private void UpdateEnergy()
	{
	}

	[Token(Token = "0x600179D")]
	[Address(RVA = "0x261F50", Offset = "0x261F50", VA = "0x261F50")]
	private void UpdateCombo()
	{
	}

	[Token(Token = "0x600179E")]
	[Address(RVA = "0x261FD0", Offset = "0x261FD0", VA = "0x261FD0")]
	private void UpdateAim()
	{
	}

	[Token(Token = "0x600179F")]
	[Address(RVA = "0x262654", Offset = "0x262654", VA = "0x262654")]
	private void UpdateRemotePlayer()
	{
	}

	[Token(Token = "0x60017A0")]
	[Address(RVA = "0x262734", Offset = "0x262734", VA = "0x262734")]
	private void UpdateRebirthTimer()
	{
	}
}
