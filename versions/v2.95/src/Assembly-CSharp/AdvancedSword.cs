using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AdvancedSword : Sword
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected float blurFlySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected int windRnd;

	[Token(Token = "0x1D61")]
	[Address(RVA = "0xA8B10", Offset = "0xA8B10", VA = "0xACB10")]
	public AdvancedSword()
	{
	}

	[Token(Token = "0x1D62")]
	[Address(RVA = "0xA8B24", Offset = "0xA8B24", VA = "0xACB24", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D63")]
	[Address(RVA = "0xA8B28", Offset = "0xA8B28", VA = "0xACB28", Slot = "31")]
	public override void MakeExtraHit(int index)
	{
	}

	[Token(Token = "0x1D64")]
	[Address(RVA = "0xA9224", Offset = "0xA9224", VA = "0xAD224", Slot = "32")]
	protected override void CreateSwordTrail()
	{
	}
}
