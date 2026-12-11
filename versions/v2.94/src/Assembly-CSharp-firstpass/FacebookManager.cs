using System;
using Prime31;
using UnityEngine;

public class FacebookManager : MonoBehaviour
{
	public static event Action loginSucceededEvent;

	public static event Action<string> loginFailedEvent;

	public static event Action loggedOutEvent;

	public static event Action<DateTime> accessTokenExtendedEvent;

	public static event Action failedToExtendTokenEvent;

	public static event Action sessionInvalidatedEvent;

	public static event Action dialogCompletedEvent;

	public static event Action<string> dialogFailedEvent;

	public static event Action dialogDidNotCompleteEvent;

	public static event Action<string> dialogCompletedWithUrlEvent;

	public static event Action<object> customRequestReceivedEvent;

	public static event Action<string> customRequestFailedEvent;

	private void Awake()
	{
		gameObject.name = GetType().ToString();
		UnityEngine.Object.DontDestroyOnLoad(this);
	}

	public void facebookLoginSucceeded(string empty)
	{
		if (loginSucceededEvent != null)
		{
			loginSucceededEvent();
		}
	}

	public void facebookLoginDidFail(string error)
	{
		if (loginFailedEvent != null)
		{
			loginFailedEvent(error);
		}
	}

	public void facebookDidLogout(string empty)
	{
		if (loggedOutEvent != null)
		{
			loggedOutEvent();
		}
	}

	public void facebookDidExtendToken(string secondsSinceEpoch)
	{
		if (accessTokenExtendedEvent != null)
		{
			double value = double.Parse(secondsSinceEpoch);
			DateTime obj = new DateTime(1970, 1, 1, 0, 0, 0, DateTimeKind.Utc).AddSeconds(value);
			accessTokenExtendedEvent(obj);
		}
	}

	public void facebookFailedToExtendToken(string empty)
	{
		if (failedToExtendTokenEvent != null)
		{
			failedToExtendTokenEvent();
		}
	}

	public void facebookSessionInvalidated(string empty)
	{
		if (sessionInvalidatedEvent != null)
		{
			sessionInvalidatedEvent();
		}
	}

	public void facebookDialogDidComplete(string empty)
	{
		if (dialogCompletedEvent != null)
		{
			dialogCompletedEvent();
		}
	}

	public void facebookDialogDidCompleteWithUrl(string url)
	{
		if (dialogCompletedWithUrlEvent != null)
		{
			dialogCompletedWithUrlEvent(url);
		}
	}

	public void facebookDialogDidNotComplete(string empty)
	{
		if (dialogDidNotCompleteEvent != null)
		{
			dialogDidNotCompleteEvent();
		}
	}

	public void facebookDialogDidFailWithError(string error)
	{
		if (dialogFailedEvent != null)
		{
			dialogFailedEvent(error);
		}
	}

	public void facebookDidReceiveCustomRequest(string result)
	{
		if (customRequestReceivedEvent != null)
		{
			object obj = Prime31.MiniJSON.jsonDecode(result);
			customRequestReceivedEvent(obj);
		}
	}

	public void facebookCustomRequestDidFail(string error)
	{
		if (customRequestFailedEvent != null)
		{
			customRequestFailedEvent(error);
		}
	}
}
