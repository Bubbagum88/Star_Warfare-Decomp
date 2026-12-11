using System;
using UnityEngine;

public class AdMobManager : MonoBehaviour
{
	public static event Action adViewDidReceiveAdEvent;

	public static event Action<string> adViewFailedToReceiveAdEvent;

	public static event Action interstitialDidReceiveAdEvent;

	public static event Action<string> interstitialFailedToReceiveAdEvent;

	private void Awake()
	{
		gameObject.name = GetType().ToString();
		UnityEngine.Object.DontDestroyOnLoad(this);
	}

	public void adViewDidReceiveAd(string empty)
	{
		if (adViewDidReceiveAdEvent != null)
		{
			adViewDidReceiveAdEvent();
		}
	}

	public void adViewFailedToReceiveAd(string error)
	{
		if (adViewFailedToReceiveAdEvent != null)
		{
			adViewFailedToReceiveAdEvent(error);
		}
	}

	public void interstitialDidReceiveAd(string empty)
	{
		if (interstitialDidReceiveAdEvent != null)
		{
			interstitialDidReceiveAdEvent();
		}
	}

	public void interstitialFailedToReceiveAd(string error)
	{
		if (interstitialFailedToReceiveAdEvent != null)
		{
			interstitialFailedToReceiveAdEvent(error);
		}
	}
}
