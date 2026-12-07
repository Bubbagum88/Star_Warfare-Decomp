using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ItemFactory
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static ItemFactory instance;

	[Token(Token = "0x1033")]
	[Address(RVA = "0x18A27C", Offset = "0x18A27C", VA = "0x18E27C")]
	public ItemFactory()
	{
	}

	[Token(Token = "0x1034")]
	[Address(RVA = "0x183618", Offset = "0x183618", VA = "0x187618")]
	public static ItemFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1035")]
	[Address(RVA = "0x183684", Offset = "0x183684", VA = "0x187684")]
	public Item CreateItem(byte itemID)
	{
		return null;
	}
}
