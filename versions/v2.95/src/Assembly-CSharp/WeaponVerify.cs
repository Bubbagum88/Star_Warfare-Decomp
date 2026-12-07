using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponVerify
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float range;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float damageInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float splashDamageInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float splashDuration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float bombRangeInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float attackFrenquencyInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public float speedDrag;

	[Token(Token = "0x1D11")]
	[Address(RVA = "0x9E524", Offset = "0x9E524", VA = "0xA2524")]
	public WeaponVerify(int gunID)
	{
	}

	[Token(Token = "0x1D12")]
	[Address(RVA = "0x9E54C", Offset = "0x9E54C", VA = "0xA254C", Slot = "4")]
	public virtual void LoadConfig(int gunID)
	{
	}
}
