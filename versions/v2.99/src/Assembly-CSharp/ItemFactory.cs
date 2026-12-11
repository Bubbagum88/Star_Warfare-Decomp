using Il2CppDummyDll;

[Token(Token = "0x2000256")]
public class ItemFactory
{
	[Token(Token = "0x4000DA1")]
	[FieldOffset(Offset = "0x0")]
	protected static ItemFactory instance;

	[Token(Token = "0x6001067")]
	[Address(RVA = "0x1FA6E4", Offset = "0x1FA6E4", VA = "0x1FA6E4")]
	public ItemFactory()
	{
	}

	[Token(Token = "0x6001068")]
	[Address(RVA = "0x1FA6EC", Offset = "0x1FA6EC", VA = "0x1FA6EC")]
	public static ItemFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6001069")]
	[Address(RVA = "0x1FA78C", Offset = "0x1FA78C", VA = "0x1FA78C")]
	public Item CreateItem(byte itemID)
	{
		return null;
	}
}
