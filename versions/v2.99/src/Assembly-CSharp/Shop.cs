using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x200024E")]
public class Shop
{
	[Token(Token = "0x4000D7D")]
	[FieldOffset(Offset = "0x8")]
	protected List<IAPItem> itemList;

	[Token(Token = "0x6001040")]
	[Address(RVA = "0x1D099C", Offset = "0x1D099C", VA = "0x1D099C")]
	public Shop()
	{
	}

	[Token(Token = "0x6001041")]
	[Address(RVA = "0x1D0A28", Offset = "0x1D0A28", VA = "0x1D0A28")]
	public void CreateIAPShopData()
	{
	}

	[Token(Token = "0x6001042")]
	[Address(RVA = "0x1D11A8", Offset = "0x1D11A8", VA = "0x1D11A8")]
	public void AddIAPItem(IAPItem item)
	{
	}

	[Token(Token = "0x6001043")]
	[Address(RVA = "0x1D1224", Offset = "0x1D1224", VA = "0x1D1224")]
	public List<IAPItem> GetIAPList()
	{
		return null;
	}
}
