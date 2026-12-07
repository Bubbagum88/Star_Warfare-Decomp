using System;
using System.Runtime.CompilerServices;
using UnityEngine;

public class TwitterManager : MonoBehaviour
{
	private static Action<string> m_loginSucceededEvent;

	private static Action<string> m_loginFailedEvent;

	private static Action<object> m_requestDidFinishEvent;

	private static Action<string> m_requestDidFailEvent;

	private static Action<bool> m_tweetSheetCompletedEvent;

	public static event Action<string> loginSucceededEvent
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

	public static event Action<string> loginFailedEvent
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

	public static event Action<object> requestDidFinishEvent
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

	public static event Action<string> requestDidFailEvent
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

	public static event Action<bool> tweetSheetCompletedEvent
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

	static TwitterManager()
	{
	}

	public static void noop()
	{
	}

	public void loginSucceeded(string screenname)
	{
	}

	public void loginFailed(string error)
	{
	}

	public void requestSucceeded(string results)
	{
	}

	public void requestFailed(string error)
	{
	}

	public void tweetSheetCompleted(string oneOrZero)
	{
	}
}
