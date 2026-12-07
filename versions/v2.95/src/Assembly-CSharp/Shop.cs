using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Shop
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<IAPItem> itemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static Dictionary<string, int> _003C_003Ef__switch_0024map3;

	[Token(Token = "0xFFE")]
	[Address(RVA = "0x188D78", Offset = "0x188D78", VA = "0x18CD78")]
	public Shop()
	{
	}

	[Token(Token = "0xFFF")]
	[Address(RVA = "0x188DF8", Offset = "0x188DF8", VA = "0x18CDF8")]
	public void CreateIAPShopData()
	{
	}

	[Token(Token = "0x1000")]
	[Address(RVA = "0x189254", Offset = "0x189254", VA = "0x18D254")]
	public static IAPName GetIAPName(string id)
	{
		return default;
	}

	[Token(Token = "0x1001")]
	[Address(RVA = "0x18922C", Offset = "0x18922C", VA = "0x18D22C")]
	public void AddIAPItem(IAPItem item)
	{
	}

	[Token(Token = "0x1002")]
	[Address(RVA = "0x18960C", Offset = "0x18960C", VA = "0x18D60C")]
	public List<IAPItem> GetIAPList()
	{
		return null;
	}
}
