using Il2CppDummyDll;

[Token(Token = "0x2000257")]
internal class RevivalItem : Item
{
	[Token(Token = "0x600106A")]
	[Address(RVA = "0x39B1FC", Offset = "0x39B1FC", VA = "0x39B1FC")]
	public RevivalItem(ItemID itemID)
	{
	}

	[Token(Token = "0x600106B")]
	[Address(RVA = "0x39B228", Offset = "0x39B228", VA = "0x39B228", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x600106C")]
	[Address(RVA = "0x39B478", Offset = "0x39B478", VA = "0x39B478", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}
}
