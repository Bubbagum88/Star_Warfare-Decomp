using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CoopHUDBattle : GameSubUI
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Player mPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected UserState mUserState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int mPrevCombo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float mLastUpdateAimTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected HUDBattle mHudBattle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private bool mIsRebirthInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x25")]
	private bool mIsLastStateRebirth;

	[Token(Token = "0x1702")]
	[Address(RVA = "0x229168", Offset = "0x229168", VA = "0x22D168")]
	public CoopHUDBattle()
	{
	}

	[Token(Token = "0x1703")]
	[Address(RVA = "0x2291D8", Offset = "0x2291D8", VA = "0x22D1D8", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x1704")]
	[Address(RVA = "0x229318", Offset = "0x229318", VA = "0x22D318", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x1705")]
	[Address(RVA = "0x22A7F4", Offset = "0x22A7F4", VA = "0x22E7F4", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x1706")]
	[Address(RVA = "0x22A14C", Offset = "0x22A14C", VA = "0x22E14C")]
	private void InitEnergyMax()
	{
	}

	[Token(Token = "0x1707")]
	[Address(RVA = "0x22A1A0", Offset = "0x22A1A0", VA = "0x22E1A0")]
	private void UpdateEnergy()
	{
	}

	[Token(Token = "0x1708")]
	[Address(RVA = "0x22A1D0", Offset = "0x22A1D0", VA = "0x22E1D0")]
	private void UpdateCombo()
	{
	}

	[Token(Token = "0x1709")]
	[Address(RVA = "0x22A214", Offset = "0x22A214", VA = "0x22E214")]
	private void UpdateAim()
	{
	}

	[Token(Token = "0x170A")]
	[Address(RVA = "0x22A644", Offset = "0x22A644", VA = "0x22E644")]
	private void UpdateRemotePlayer()
	{
	}

	[Token(Token = "0x170B")]
	[Address(RVA = "0x22A6C8", Offset = "0x22A6C8", VA = "0x22E6C8")]
	private void UpdateRebirthTimer()
	{
	}
}
