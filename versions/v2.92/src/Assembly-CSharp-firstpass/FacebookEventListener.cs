using System.Collections.Generic;
using Prime31;
using UnityEngine;

public class FacebookEventListener : MonoBehaviour
{
	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void sessionOpenedEvent()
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

	private void graphRequestCompletedEvent(object obj)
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
}
