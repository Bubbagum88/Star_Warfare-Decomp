using System;
using System.Collections.Generic;
using UnityEngine;

public class UIProps : UIPanelX, UIHandler
{
	public enum Command
	{
		Hide,
		Click,
		SelectIndex
	}

	public class UIPropsIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_propsIcon;

		protected int m_TouchFingerId;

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

		public override void Draw()
		{
		}

		public override void Destory()
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public new void SetClip(Rect clip_rect)
		{
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}

		public bool TouchActive(UITouchInner touch, Rect active)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public const byte STATE_WORKABLE = 0;

	public const byte STATE_STRETCHING = 1;

	public const byte STATE_RETRACTING = 2;

	public const byte STATE_UNWORKABLE = 3;

	public List<UIPropsIcon> m_propsLst;

	public byte m_state;

	protected int m_IconWidth;

	protected int m_IconHeight;

	private Rect m_activeRect;

	private DateTime time;

	private float m_idleTimer;

	public void CreateBG(UnitUI ui)
	{
	}

	public void CreateBGForIPad(UnitUI ui)
	{
	}

	public new void Clear()
	{
	}

	public void SetState(byte state)
	{
	}

	public virtual void Add(UIPropsIcon control)
	{
	}

	public override void Show()
	{
	}

	public override void Hide()
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public override void Update()
	{
	}

	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	public void ClearGridTexture(int gridID)
	{
	}

	public void SetIdleTimer(float timer)
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
