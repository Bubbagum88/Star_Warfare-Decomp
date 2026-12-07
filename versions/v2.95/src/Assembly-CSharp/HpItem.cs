using Il2CppDummyDll;

[Token(Token = "0x0")]
public class HpItem : Item
{
	[Token(Token = "0x1022")]
	[Address(RVA = "0x189F14", Offset = "0x189F14", VA = "0x18DF14")]
	public HpItem(ItemID itemID)
	{
	}

	[Token(Token = "0x1023")]
	[Address(RVA = "0x189F24", Offset = "0x189F24", VA = "0x18DF24", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x1024")]
	[Address(RVA = "0x18A084", Offset = "0x18A084", VA = "0x18E084", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}
}
