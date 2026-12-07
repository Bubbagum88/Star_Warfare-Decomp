using System.Runtime.InteropServices;

namespace SponsorPay;

public class IOSSponsorPayPlugin : ISponsorPayPlugin
{
	public IOSSponsorPayPlugin(string objectGameName)
	{
	}

	[DllImport("__Internal")]
	public static extern void _SPSetCallbackGameObjectName(string name);

	[DllImport("__Internal")]
	private static extern void _SPSetPluginVersion(string pluginVersion);

	[DllImport("__Internal")]
	public static extern string _SPGetRequestResultSuccessMessage();

	[DllImport("__Internal")]
	public static extern string _SPGetRequestResultErrorMessage();

	[DllImport("__Internal")]
	public static extern void _SPStartSDK(string appId, string userId, string secretToken);

	[DllImport("__Internal")]
	public static extern void _SPLaunchOfferWall(string currencyName);

	[DllImport("__Internal")]
	public static extern void _SPLaunchInterstitial(string currencyName);

	[DllImport("__Internal")]
	public static extern void _SPSendDeltaOfCoinsRequest();

	[DllImport("__Internal")]
	public static extern double _SPGetLastReceivedDeltaOfCoins();

	[DllImport("__Internal")]
	public static extern string _SPGetLastReceivedTransactionId();

	[DllImport("__Internal")]
	public static extern string _SPGetLastReceivedCoinsRequestErrorType();

	[DllImport("__Internal")]
	public static extern string _SPGetLastReceivedCoinsRequestErrorCode();

	[DllImport("__Internal")]
	public static extern string _SPGetLastReceivedCoinsRequestErrorMessage();

	[DllImport("__Internal")]
	public static extern void _SPSetShouldShowNotificationOnVCSCoins(int should);

	[DllImport("__Internal")]
	public static extern void _SPRequestBrandEngageOffers(string currencyName, int queryVCS);

	[DllImport("__Internal")]
	public static extern void _SPStartBrandEngage();

	[DllImport("__Internal")]
	public static extern void _SPSetShouldShowBrandEngageRewardNotification(int should);

	[DllImport("__Internal")]
	public static extern void _SPReportActionCompletion(string actionId);

	public void Start(string appId, string userId, string securityToken)
	{
	}

	public string RequestResultSuccessMessage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string RequestResultErrorMessage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LaunchOfferWall(string currencyName)
	{
	}

	public void LaunchInterstitial(string currencyName)
	{
	}

	public void RequestNewCoins()
	{
	}

	public void RequestNewCoins(string currencyName)
	{
	}

	public void ShowVCSNotifications(bool showNotification)
	{
	}

	public double LastReceivedDeltaOfCoins()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string LastReceivedTransactionId()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public RequestError LastReceivedErrorForCurrencyStatusRequest()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LaunchSPUnlockOfferWall(string unlockItemId, string unlockItemName)
	{
	}

	public void RequestSPUnlockItemsStatus()
	{
	}

	public RequestError LastReceivedErrorForUnlockStatusRequest()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public UnlockItem[] LastReceivedUnlockItems()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void RequestOfferBanner(string currencyName)
	{
	}

	public void ShowLastReceivedOfferBanner(SPBannerPosition position)
	{
	}

	public void RemoveOfferBannerFromScreen()
	{
	}

	public string RequestResultOfferBannerAvailableMessage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string RequestResultOfferBannerNotAvailableMessage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void RequestBrandEngageOffers(string currencyName, bool queryVCS)
	{
	}

	public void StartBrandEngage()
	{
	}

	public void ShowBrandEngageRewardNotification(bool showNotification)
	{
	}

	public void ReportActionCompletion(string actionId)
	{
	}
}
