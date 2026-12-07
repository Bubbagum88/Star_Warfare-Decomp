using System.Runtime.InteropServices;

public class IAP
{
	[DllImport("__Internal")]
	protected static extern void RegisterPurchase();

	public static void RegisterIAP()
	{
	}

	[DllImport("__Internal")]
	protected static extern void PurchaseProduct(string productId, string productCount);

	public static void NowPurchaseProduct(string productId, string productCount)
	{
	}

	[DllImport("__Internal")]
	protected static extern int PurchaseStatus();

	public static int purchaseStatus(object stateInfo)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	protected static extern int RestoreProduct();

	public static void NowRestoreProduct()
	{
	}

	[DllImport("__Internal")]
	protected static extern int ProvideContent();

	public static void provideContent()
	{
	}

	[DllImport("__Internal")]
	protected static extern int UserCanceled();

	public static void userCanceled()
	{
	}
}
