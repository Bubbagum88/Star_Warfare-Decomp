using Il2CppDummyDll;

[Token(Token = "0x200044D")]
public class WeaponVerify
{
	[Token(Token = "0x4001D11")]
	[FieldOffset(Offset = "0x8")]
	public float range;

	[Token(Token = "0x4001D12")]
	[FieldOffset(Offset = "0xC")]
	public float damageInit;

	[Token(Token = "0x4001D13")]
	[FieldOffset(Offset = "0x10")]
	public float splashDamageInit;

	[Token(Token = "0x4001D14")]
	[FieldOffset(Offset = "0x14")]
	public float splashDuration;

	[Token(Token = "0x4001D15")]
	[FieldOffset(Offset = "0x18")]
	public float bombRangeInit;

	[Token(Token = "0x4001D16")]
	[FieldOffset(Offset = "0x1C")]
	public float attackFrenquencyInit;

	[Token(Token = "0x4001D17")]
	[FieldOffset(Offset = "0x20")]
	public float speedDrag;

	[Token(Token = "0x6001CFE")]
	[Address(RVA = "0x2D8834", Offset = "0x2D8834", VA = "0x2D8834")]
	public WeaponVerify(int gunID)
	{
	}

	[Token(Token = "0x6001CFF")]
	[Address(RVA = "0x2D8868", Offset = "0x2D8868", VA = "0x2D8868", Slot = "4")]
	public virtual void LoadConfig(int gunID)
	{
	}
}
