namespace SponsorPay;

public interface ISponsorPayPlugin
{
	void Start(string appId, string userId, string securityToken);

	string RequestResultSuccessMessage();

	string RequestResultErrorMessage();

	void ReportActionCompletion(string actionId);

	void LaunchOfferWall(string currencyName);

	void LaunchInterstitial(string currencyName);

	void RequestNewCoins();

	void RequestNewCoins(string currencyName);

	void ShowVCSNotifications(bool showNotification);

	double LastReceivedDeltaOfCoins();

	string LastReceivedTransactionId();

	RequestError LastReceivedErrorForCurrencyStatusRequest();

	void LaunchSPUnlockOfferWall(string unlockItemId, string unlockItemName);

	void RequestSPUnlockItemsStatus();

	RequestError LastReceivedErrorForUnlockStatusRequest();

	UnlockItem[] LastReceivedUnlockItems();

	void RequestOfferBanner(string currencyName);

	void ShowLastReceivedOfferBanner(SPBannerPosition position);

	void RemoveOfferBannerFromScreen();

	string RequestResultOfferBannerAvailableMessage();

	string RequestResultOfferBannerNotAvailableMessage();

	void RequestBrandEngageOffers(string currencyName, bool queryVCS);

	void StartBrandEngage();

	void ShowBrandEngageRewardNotification(bool showNotification);
}
