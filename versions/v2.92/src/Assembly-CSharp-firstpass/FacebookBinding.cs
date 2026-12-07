using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

public class FacebookBinding
{
	static FacebookBinding()
	{
	}

	internal static void babysitRequest(bool requiresPublishPermissions, Action afterAuthAction)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookInit();

	public static void init()
	{
	}

	[DllImport("__Internal")]
	private static extern string _facebookGetAppLaunchUrl();

	public static string getAppLaunchUrl()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	private static extern void _facebookSetSessionLoginBehavior(int behavior);

	public static void setSessionLoginBehavior(FacebookSessionLoginBehavior loginBehavior)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookEnableFrictionlessRequests();

	public static void enableFrictionlessRequests()
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookRenewCredentialsForAllFacebookAccounts();

	public static void renewCredentialsForAllFacebookAccounts()
	{
	}

	[DllImport("__Internal")]
	private static extern bool _facebookIsLoggedIn();

	public static bool isSessionValid()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	private static extern string _facebookGetFacebookAccessToken();

	public static string getAccessToken()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	private static extern string _facebookGetSessionPermissions();

	public static List<object> getSessionPermissions()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	private static extern void _facebookLoginUsingDeprecatedAuthorizationFlowWithRequestedPermissions(string perms, string urlSchemeSuffix);

	[Obsolete("Note that this auth flow has been deprecated by Facebook and could be removed at any time at Facebook's discretion")]
	public static void loginUsingDeprecatedAuthorizationFlowWithRequestedPermissions(string[] permissions)
	{
	}

	[Obsolete("Note that this auth flow has been deprecated by Facebook and could be removed at any time at Facebook's discretion")]
	public static void loginUsingDeprecatedAuthorizationFlowWithRequestedPermissions(string[] permissions, string urlSchemeSuffix)
	{
	}

	public static void login()
	{
	}

	public static void loginWithReadPermissions(string[] permissions)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookLoginWithRequestedPermissions(string perms, string urlSchemeSuffix);

	public static void loginWithReadPermissions(string[] permissions, string urlSchemeSuffix)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookReauthorizeWithReadPermissions(string perms);

	public static void reauthorizeWithReadPermissions(string[] permissions)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookReauthorizeWithPublishPermissions(string perms, int defaultAudience);

	public static void reauthorizeWithPublishPermissions(string[] permissions, FacebookSessionDefaultAudience defaultAudience)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookLogout();

	public static void logout()
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookShowDialog(string dialogType, string json);

	public static void showDialog(string dialogType, Dictionary<string, string> options)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookGraphRequest(string graphPath, string httpMethod, string jsonDict);

	public static void graphRequest(string graphPath, string httpMethod, Dictionary<string, object> keyValueHash)
	{
	}

	[DllImport("__Internal")]
	private static extern bool _facebookCanUserUseFacebookComposer();

	public static bool canUserUseFacebookComposer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	[DllImport("__Internal")]
	private static extern void _facebookShowFacebookComposer(string message, string imagePath, string link);

	public static void showFacebookComposer(string message)
	{
	}

	public static void showFacebookComposer(string message, string imagePath, string link)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookShowFacebookShareDialog(string json);

	public static void showFacebookShareDialog(Dictionary<string, object> parameters)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookSetAppVersion(string version);

	public static void setAppVersion(string version)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookLogEvent(string eventName);

	[DllImport("__Internal")]
	private static extern void _facebookLogEventWithParameters(string eventName, string json);

	public static void logEvent(string eventName, Dictionary<string, object> parameters = null)
	{
	}

	[DllImport("__Internal")]
	private static extern void _facebookLogEventAndValueToSum(string eventName, double valueToSum);

	[DllImport("__Internal")]
	private static extern void _facebookLogEventAndValueToSumWithParameters(string eventName, double valueToSum, string json);

	public static void logEvent(string eventName, double valueToSum, Dictionary<string, object> parameters = null)
	{
	}
}
