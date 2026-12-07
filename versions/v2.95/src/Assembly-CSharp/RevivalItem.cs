using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class RevivalItem : Item
{
	[Token(Token = "0x1036")]
	[Address(RVA = "0x18A284", Offset = "0x18A284", VA = "0x18E284")]
	public RevivalItem(ItemID itemID)
	{
	}

	[Token(Token = "0x1037")]
	[Address(RVA = "0x18A294", Offset = "0x18A294", VA = "0x18E294", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x1038")]
	[Address(RVA = "0x18A3F4", Offset = "0x18A3F4", VA = "0x18E3F4", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}
}
