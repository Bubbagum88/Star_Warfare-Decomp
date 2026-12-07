using System;
using UnityEngine;

public class NavigationMenuUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Workable,
		Unworkable,
		GotoStore,
		GotoCustomize,
		GotoOptions,
		GotoExtra
	}

	public const byte STATE_INIT = 0;

	public const byte STATE_WORKABLE = 1;

	public const byte STATE_STRETCHING = 2;

	public const byte STATE_RETRACTING = 3;

	public const byte STATE_UNWORKABLE = 4;

	public const byte STATE_IAP = 5;

	public UIStateManager stateMgr;

	private static byte NAV_BACKGROUND_BEGIN_IMG;

	private static byte NAV_BACKGROUND_COUNT_IMG;

	private IAPUI iapUI;

	private UIImage shadowImg;

	private UIImage navigationMenuImg;

	private UIImage activeMenuImg;

	private UIImage rankImg;

	private UIImage IAPImg;

	private UITextButton optionTxtBtn;

	private UITextButton extraTxtBtn;

	private UITextButton customizeTxtBtn;

	private UITextButton shopTxtBtn;

	private UIClickButton facebookBtn;

	private Vector2 navigationOffset;

	private Vector2 activeOffset;

	private Vector2 IAPOffset;

	private Vector2 optionOffset;

	private Vector2 extraOffset;

	private Vector2 customizeOffset;

	private Vector2 shopOffset;

	private Vector2 rankOffset;

	private Vector2 facebookOffset;

	public byte m_state;

	private static int BEGIN_Y;

	private byte m_rank;

	private float m_time;

	private bool m_bIncrease;

	private DateTime m_beginTime;

	private byte m_count;

	private byte m_interval;

	private UIImage ipadImg;

	public new Rect Rect
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public NavigationMenuUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public override void Update()
	{
	}

	private void SetNavVisable(bool bVisable)
	{
	}

	public bool IsWorkingIAP()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ShowIAP()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
