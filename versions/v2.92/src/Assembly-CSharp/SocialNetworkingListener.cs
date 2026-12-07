using System.Collections.Generic;
using Prime31;
using UnityEngine;

public class SocialNetworkingListener : MonoBehaviour
{
	public static void completionHandler(string error, object result)
	{
	}

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void preLoginSucceededEvent()
	{
	}

	private void loginFailedEvent(P31Error error)
	{
	}

	private void dialogCompletedWithUrlEvent(string url)
	{
	}

	private void dialogFailedEvent(P31Error error)
	{
	}

	private void facebokDialogCompleted()
	{
	}

	public static void graphRequestCompletedEvent(object obj)
	{
	}

	private void facebookCustomRequestFailed(P31Error error)
	{
	}

	private void facebookComposerCompletedEvent(bool didSucceed)
	{
	}

	private void reauthorizationSucceededEvent()
	{
	}

	private void reauthorizationFailedEvent(P31Error error)
	{
	}

	private void shareDialogFailedEvent(P31Error error)
	{
	}

	private void shareDialogSucceededEvent(Dictionary<string, object> dict)
	{
	}

	private void loginSucceeded(string username)
	{
	}

	private void loginFailed(string error)
	{
	}

	private void requestDidFailEvent(string error)
	{
	}

	private void requestDidFinishEvent(object result)
	{
	}

	private void tweetSheetCompletedEvent(bool didSucceed)
	{
	}
}
