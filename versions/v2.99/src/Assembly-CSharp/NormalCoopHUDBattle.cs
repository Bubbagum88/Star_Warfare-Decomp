using Il2CppDummyDll;

[Token(Token = "0x20003A7")]
public class NormalCoopHUDBattle : CoopHUDBattle
{
	[Token(Token = "0x400183C")]
	[FieldOffset(Offset = "0x28")]
	private new HUDBattle mHudBattle;

	[Token(Token = "0x400183D")]
	[FieldOffset(Offset = "0x2C")]
	private bool mIsDoubleBoss;

	[Token(Token = "0x60017E6")]
	[Address(RVA = "0x2E944C", Offset = "0x2E944C", VA = "0x2E944C")]
	public NormalCoopHUDBattle()
	{
	}

	[Token(Token = "0x60017E7")]
	[Address(RVA = "0x2E9454", Offset = "0x2E9454", VA = "0x2E9454", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x60017E8")]
	[Address(RVA = "0x2E95B8", Offset = "0x2E95B8", VA = "0x2E95B8", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x60017E9")]
	[Address(RVA = "0x2E9E24", Offset = "0x2E9E24", VA = "0x2E9E24")]
	private void UpdateWaveProcess()
	{
	}

	[Token(Token = "0x60017EA")]
	[Address(RVA = "0x2E9CE0", Offset = "0x2E9CE0", VA = "0x2E9CE0")]
	private void UpdateBossHp()
	{
	}

	[Token(Token = "0x60017EB")]
	[Address(RVA = "0x2E9ACC", Offset = "0x2E9ACC", VA = "0x2E9ACC")]
	private void UpdateDoubleBossHp()
	{
	}
}
