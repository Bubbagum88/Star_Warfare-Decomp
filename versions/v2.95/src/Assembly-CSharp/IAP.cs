using System.Runtime.InteropServices;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class IAP
{
	[Token(Token = "0x1003")]
	[Address(RVA = "0x189610", Offset = "0x189610", VA = "0x18D610")]
	public IAP()
	{
	}

	[PreserveSig]
	[Token(Token = "0x1004")]
	[Address(RVA = "0x189618", Offset = "0x189618", VA = "0x18D618")]
	protected static extern void RegisterPurchase();

	[Token(Token = "0x1005")]
	[Address(RVA = "0x189640", Offset = "0x189640", VA = "0x18D640")]
	public static void RegisterIAP()
	{
	}

	[PreserveSig]
	[Token(Token = "0x1006")]
	[Address(RVA = "0x189668", Offset = "0x189668", VA = "0x18D668")]
	protected static extern void PurchaseProduct(string productId, string productCount);

	[Token(Token = "0x1007")]
	[Address(RVA = "0x1896B4", Offset = "0x1896B4", VA = "0x18D6B4")]
	public static void NowPurchaseProduct(string productId, string productCount)
	{
	}

	[PreserveSig]
	[Token(Token = "0x1008")]
	[Address(RVA = "0x1896B8", Offset = "0x1896B8", VA = "0x18D6B8")]
	protected static extern int PurchaseStatus();

	[Token(Token = "0x1009")]
	[Address(RVA = "0x1896E0", Offset = "0x1896E0", VA = "0x18D6E0")]
	public static int purchaseStatus(object stateInfo)
	{
		return default;
	}

	[PreserveSig]
	[Token(Token = "0x100A")]
	[Address(RVA = "0x189708", Offset = "0x189708", VA = "0x18D708")]
	protected static extern int RestoreProduct();

	[Token(Token = "0x100B")]
	[Address(RVA = "0x189730", Offset = "0x189730", VA = "0x18D730")]
	public static void NowRestoreProduct()
	{
	}

	[PreserveSig]
	[Token(Token = "0x100C")]
	[Address(RVA = "0x189758", Offset = "0x189758", VA = "0x18D758")]
	protected static extern int ProvideContent();

	[Token(Token = "0x100D")]
	[Address(RVA = "0x162274", Offset = "0x162274", VA = "0x166274")]
	public static void provideContent()
	{
	}

	[PreserveSig]
	[Token(Token = "0x100E")]
	[Address(RVA = "0x189780", Offset = "0x189780", VA = "0x18D780")]
	protected static extern int UserCanceled();

	[Token(Token = "0x100F")]
	[Address(RVA = "0x1897A8", Offset = "0x1897A8", VA = "0x18D7A8")]
	public static void userCanceled()
	{
	}
}
