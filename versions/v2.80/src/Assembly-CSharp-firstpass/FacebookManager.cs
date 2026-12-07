using System;
using System.Collections.Generic;
using System.Runtime.CompilerServices;
using Prime31;

public class FacebookManager : AbstractManager
{
	private static Action m_sessionOpenedEvent;

	private static Action m_preLoginSucceededEvent;

	private static Action<P31Error> m_loginFailedEvent;

	private static Action<string> m_dialogCompletedWithUrlEvent;

	private static Action<P31Error> m_dialogFailedEvent;

	private static Action<object> m_graphRequestCompletedEvent;

	private static Action<P31Error> m_graphRequestFailedEvent;

	private static Action<bool> m_facebookComposerCompletedEvent;

	private static Action m_reauthorizationSucceededEvent;

	private static Action<P31Error> m_reauthorizationFailedEvent;

	private static Action<P31Error> m_shareDialogFailedEvent;

	private static Action<Dictionary<string, object>> m_shareDialogSucceededEvent;

	public static event Action sessionOpenedEvent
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

	public static event Action preLoginSucceededEvent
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

	public static event Action<P31Error> loginFailedEvent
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

	public static event Action<string> dialogCompletedWithUrlEvent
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

	public static event Action<P31Error> dialogFailedEvent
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

	public static event Action<object> graphRequestCompletedEvent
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

	public static event Action<P31Error> graphRequestFailedEvent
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

	public static event Action<bool> facebookComposerCompletedEvent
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

	public static event Action reauthorizationSucceededEvent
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

	public static event Action<P31Error> reauthorizationFailedEvent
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

	public static event Action<P31Error> shareDialogFailedEvent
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

	public static event Action<Dictionary<string, object>> shareDialogSucceededEvent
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

	static FacebookManager()
	{
	}

	public void sessionOpened(string accessToken)
	{
	}

	public void loginFailed(string json)
	{
	}

	public void dialogCompletedWithUrl(string url)
	{
	}

	public void dialogFailedWithError(string json)
	{
	}

	public void graphRequestCompleted(string json)
	{
	}

	public void graphRequestFailed(string json)
	{
	}

	public void facebookComposerCompleted(string result)
	{
	}

	public void reauthorizationSucceeded(string empty)
	{
	}

	public void reauthorizationFailed(string json)
	{
	}

	public void shareDialogFailed(string json)
	{
	}

	public void shareDialogSucceeded(string json)
	{
	}
}
