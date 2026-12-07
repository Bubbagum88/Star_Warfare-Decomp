using System.Runtime.CompilerServices;

namespace SponsorPay;

public class SponsorPayPlugin
{
	public const string PluginVersion = "4.1.2";

	private ISponsorPayPlugin plugin;

	private DeltaOfCoinsResponseReceivedHandler m_OnDeltaOfCoinsReceived;

	private ErrorHandler m_OnDeltaOfCoinsRequestFailed;

	private UnlockItemsStatusResponseReceivedHandler m_OnUnlockItemsStatusReceived;

	private ErrorHandler m_OnUnlockItemsStatusRequestFailed;

	private OfferBannerResponseReceivedHandler m_OnOfferBannerResponseReceived;

	private ErrorHandler m_OnOfferBannerRequestFailed;

	private BrandEngageRequestResponseReceivedHandler m_OnBrandEngageRequestResponseReceived;

	private BrandEngageRequestErrorReceivedHandler m_OnBrandEngageRequestErrorReceived;

	private NativeExceptionHandler m_OnNativeExceptionReceived;

	public event DeltaOfCoinsResponseReceivedHandler OnDeltaOfCoinsReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event ErrorHandler OnDeltaOfCoinsRequestFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event UnlockItemsStatusResponseReceivedHandler OnUnlockItemsStatusReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event ErrorHandler OnUnlockItemsStatusRequestFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event OfferBannerResponseReceivedHandler OnOfferBannerResponseReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event ErrorHandler OnOfferBannerRequestFailed
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event BrandEngageRequestResponseReceivedHandler OnBrandEngageRequestResponseReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event BrandEngageRequestErrorReceivedHandler OnBrandEngageRequestErrorReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public event NativeExceptionHandler OnNativeExceptionReceived
	{
		[MethodImpl((MethodImplOptions)32)]
		add
		{
		}
		[MethodImpl((MethodImplOptions)32)]
		remove
		{
		}
	}

	public SponsorPayPlugin(string gameObjectName)
	{
	}

	public void Start(string appId, string userId, string securityToken)
	{
	}

	public void ReportActionCompletion(string actionId)
	{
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

	public void LaunchSPUnlockOfferWall(string unlockItemId, string unlockItemName)
	{
	}

	public void RequestSPUnlockItemsStatus()
	{
	}

	public void RequestOfferBanner(string currencyName)
	{
	}

	public void HandleException(string message)
	{
	}

	public void ShowLastReceivedOfferBanner(SPBannerPosition position)
	{
	}

	public void RemoveOfferBannerFromScreen()
	{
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

	private bool DoesMessageSignalSuccess(string message)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool DoesMessageSignalOfferBannerAvailable(string message)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool DoesMessageSignalOfferBannerNotAvailable(string message)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleCurrencyDeltaOfCoinsMessageFromSDK(string message)
	{
	}

	public void HandleUnlockItemsStatusMessageFromSDK(string message)
	{
	}

	public void HandleOfferBannerMessageFromSDK(string message)
	{
	}

	public void HandleBrandEngageStatusMessageFromSDK(string message)
	{
	}

	private void CheckRequiredParameters(string[] values, string[] names)
	{
	}
}
