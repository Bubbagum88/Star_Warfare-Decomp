using Il2CppDummyDll;

[Token(Token = "0x2000454")]
public class AdvancedSword : Sword
{
	[Token(Token = "0x4001D48")]
	[FieldOffset(Offset = "0x110")]
	protected float blurFlySpeed;

	[Token(Token = "0x4001D49")]
	[FieldOffset(Offset = "0x114")]
	protected int windRnd;

	[Token(Token = "0x6001D3C")]
	[Address(RVA = "0x3E1DD4", Offset = "0x3E1DD4", VA = "0x3E1DD4")]
	public AdvancedSword()
	{
	}

	[Token(Token = "0x6001D3D")]
	[Address(RVA = "0x3E1DF0", Offset = "0x3E1DF0", VA = "0x3E1DF0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001D3E")]
	[Address(RVA = "0x3E1DF8", Offset = "0x3E1DF8", VA = "0x3E1DF8", Slot = "31")]
	public override void MakeExtraHit(int index)
	{
	}

	[Token(Token = "0x6001D3F")]
	[Address(RVA = "0x3E28DC", Offset = "0x3E28DC", VA = "0x3E28DC", Slot = "32")]
	protected override void CreateSwordTrail()
	{
	}
}
