using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000252")]
public class ItemEffect
{
	[Token(Token = "0x4000D8D")]
	[FieldOffset(Offset = "0x8")]
	protected List<Effect> effects;

	[Token(Token = "0x600104E")]
	[Address(RVA = "0x1F9B28", Offset = "0x1F9B28", VA = "0x1F9B28")]
	public ItemEffect()
	{
	}

	[Token(Token = "0x600104F")]
	[Address(RVA = "0x1F9F64", Offset = "0x1F9F64", VA = "0x1F9F64")]
	public void CreateEffects()
	{
	}

	[Token(Token = "0x6001050")]
	[Address(RVA = "0x1FA158", Offset = "0x1FA158", VA = "0x1FA158")]
	public void AddEffect(Effect effect)
	{
	}

	[Token(Token = "0x6001051")]
	[Address(RVA = "0x1FA238", Offset = "0x1FA238", VA = "0x1FA238")]
	public float GetEffect(EffectsType sType)
	{
		return default;
	}

	[Token(Token = "0x6001052")]
	[Address(RVA = "0x1FA2C8", Offset = "0x1FA2C8", VA = "0x1FA2C8")]
	public List<Effect> GetEffect()
	{
		return null;
	}

	[Token(Token = "0x6001053")]
	[Address(RVA = "0x1FA2D0", Offset = "0x1FA2D0", VA = "0x1FA2D0", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x6001054")]
	[Address(RVA = "0x1FA6A0", Offset = "0x1FA6A0", VA = "0x1FA6A0")]
	public bool HasSign(EffectsType type)
	{
		return default;
	}

	[Token(Token = "0x6001055")]
	[Address(RVA = "0x1FA6C0", Offset = "0x1FA6C0", VA = "0x1FA6C0")]
	public bool IsPercetage(EffectsType type)
	{
		return default;
	}
}
