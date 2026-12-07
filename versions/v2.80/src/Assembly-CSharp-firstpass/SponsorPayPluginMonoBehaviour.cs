using SponsorPay;
using UnityEngine;

public class SponsorPayPluginMonoBehaviour : MonoBehaviour
{
	public static SponsorPayPlugin PluginInstance;

	private void Awake()
	{
	}

	public void OnSPCurrencyDeltaOfCoinsMessageFromSDK(string message)
	{
	}

	private void OnSPUnlockItemsStatusMessageFromSDK(string message)
	{
	}

	private void OnSPBrandEngageStatusMessageFromSDK(string message)
	{
	}

	private void OnSPOfferBannerMessageFromSDK(string message)
	{
	}

	private void OnExceptionFromSDK(string message)
	{
	}
}
