using Il2CppDummyDll;

[Token(Token = "0x200024F")]
public class AssistItem : Item
{
	[Token(Token = "0x4000D7E")]
	[FieldOffset(Offset = "0x24")]
	protected Timer assistTimer;

	[Token(Token = "0x6001044")]
	[Address(RVA = "0x3F1654", Offset = "0x3F1654", VA = "0x3F1654")]
	public AssistItem(ItemID itemID)
	{
	}

	[Token(Token = "0x6001045")]
	[Address(RVA = "0x3F16E4", Offset = "0x3F16E4", VA = "0x3F16E4", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x6001046")]
	[Address(RVA = "0x3F18B8", Offset = "0x3F18B8", VA = "0x3F18B8", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}

	[Token(Token = "0x6001047")]
	[Address(RVA = "0x3F1978", Offset = "0x3F1978", VA = "0x3F1978")]
	public bool TimeOut()
	{
		return default;
	}

	[Token(Token = "0x6001048")]
	[Address(RVA = "0x3F19A0", Offset = "0x3F19A0", VA = "0x3F19A0")]
	public float GetSpeedBooth()
	{
		return default;
	}

	[Token(Token = "0x6001049")]
	[Address(RVA = "0x3F19CC", Offset = "0x3F19CC", VA = "0x3F19CC")]
	public float GetSpeedBoothWhenGotHit()
	{
		return default;
	}

	[Token(Token = "0x600104A")]
	[Address(RVA = "0x3F19F8", Offset = "0x3F19F8", VA = "0x3F19F8")]
	public float GetAttackBooth()
	{
		return default;
	}

	[Token(Token = "0x600104B")]
	[Address(RVA = "0x3F1A24", Offset = "0x3F1A24", VA = "0x3F1A24")]
	public float GetAttackBoothWhenSecureFlag()
	{
		return default;
	}

	[Token(Token = "0x600104C")]
	[Address(RVA = "0x3F1A50", Offset = "0x3F1A50", VA = "0x3F1A50")]
	public float GetDamageReduce()
	{
		return default;
	}
}
