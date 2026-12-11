using Il2CppDummyDll;

[Token(Token = "0x2000253")]
public class HpItem : Item
{
	[Token(Token = "0x6001056")]
	[Address(RVA = "0x16C840", Offset = "0x16C840", VA = "0x16C840")]
	public HpItem(ItemID itemID)
	{
	}

	[Token(Token = "0x6001057")]
	[Address(RVA = "0x16C86C", Offset = "0x16C86C", VA = "0x16C86C", Slot = "4")]
	public override bool Use(Player player, byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x6001058")]
	[Address(RVA = "0x16CA6C", Offset = "0x16CA6C", VA = "0x16CA6C", Slot = "5")]
	public override void TakeEffect(Player player, float hpRate)
	{
	}
}
