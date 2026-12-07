using System;
using System.Runtime.CompilerServices;
using Prime31;

public class SharingManager : AbstractManager
{
	private static Action<string> m_sharingFinishedWithActivityTypeEvent;

	private static Action m_sharingCancelledEvent;

	public static event Action<string> sharingFinishedWithActivityTypeEvent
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

	public static event Action sharingCancelledEvent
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

	static SharingManager()
	{
	}

	private void sharingFinishedWithActivityType(string activityType)
	{
	}

	private void sharingCancelled(string empty)
	{
	}
}
