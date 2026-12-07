using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NormalCoopHUDBattle : CoopHUDBattle
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private new HUDBattle mHudBattle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private bool mIsDoubleBoss;

	[Token(Token = "0x174B")]
	[Address(RVA = "0x22B724", Offset = "0x22B724", VA = "0x22F724")]
	public NormalCoopHUDBattle()
	{
	}

	[Token(Token = "0x174C")]
	[Address(RVA = "0x22CB70", Offset = "0x22CB70", VA = "0x230B70", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x174D")]
	[Address(RVA = "0x22CC18", Offset = "0x22CC18", VA = "0x230C18", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x174E")]
	[Address(RVA = "0x22D004", Offset = "0x22D004", VA = "0x231004")]
	private void UpdateWaveProcess()
	{
	}

	[Token(Token = "0x174F")]
	[Address(RVA = "0x22CF48", Offset = "0x22CF48", VA = "0x230F48")]
	private void UpdateBossHp()
	{
	}

	[Token(Token = "0x1750")]
	[Address(RVA = "0x22CE28", Offset = "0x22CE28", VA = "0x230E28")]
	private void UpdateDoubleBossHp()
	{
	}
}
