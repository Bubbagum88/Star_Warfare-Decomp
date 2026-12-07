using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ItemEffect
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<Effect> effects;

	[Token(Token = "0x101A")]
	[Address(RVA = "0x189AC8", Offset = "0x189AC8", VA = "0x18DAC8")]
	public ItemEffect()
	{
	}

	[Token(Token = "0x101B")]
	[Address(RVA = "0x189B48", Offset = "0x189B48", VA = "0x18DB48")]
	public void CreateEffects()
	{
	}

	[Token(Token = "0x101C")]
	[Address(RVA = "0x189BEC", Offset = "0x189BEC", VA = "0x18DBEC")]
	public void AddEffect(Effect effect)
	{
	}

	[Token(Token = "0x101D")]
	[Address(RVA = "0x189A04", Offset = "0x189A04", VA = "0x18DA04")]
	public float GetEffect(EffectsType sType)
	{
		return default;
	}

	[Token(Token = "0x101E")]
	[Address(RVA = "0x189C34", Offset = "0x189C34", VA = "0x18DC34")]
	public List<Effect> GetEffect()
	{
		return null;
	}

	[Token(Token = "0x101F")]
	[Address(RVA = "0x189C38", Offset = "0x189C38", VA = "0x18DC38", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x1020")]
	[Address(RVA = "0x189EE0", Offset = "0x189EE0", VA = "0x18DEE0")]
	public bool HasSign(EffectsType type)
	{
		return default;
	}

	[Token(Token = "0x1021")]
	[Address(RVA = "0x189EF8", Offset = "0x189EF8", VA = "0x18DEF8")]
	public bool IsPercetage(EffectsType type)
	{
		return default;
	}
}
