using System.Collections.Generic;
using UnityEngine;

public class UIMarquee : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UINumIcon : UIPanelX
	{
		public UIImage m_background;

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
	}

	public List<UINumIcon> m_numsLst;

	protected int m_IconWidth;

	protected int m_IconHeight;

	public float m_spacing;

	protected float m_min;

	protected float m_max;

	protected float m_marqueePos;

	protected bool m_bStop;

	protected float m_velocity;

	protected float m_velocityMin;

	protected float m_velocityMax;

	protected float m_acceleration;

	protected float m_deltaTime;

	protected Rect m_showRect;

	protected int m_selectIndex;

	protected int m_destIndex;

	public void Create(UnitUI ui)
	{
	}

	public new void Clear()
	{
	}

	public virtual void Add(UINumIcon control)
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

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public int GetSelection()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetVelocity(float velocity, float min, float max)
	{
	}

	public float GetVelocity()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetMarqueePos()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetMarqueeMaxPos()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSelection(int index)
	{
	}

	public void SetMarquee(float min, float max, float spacing)
	{
	}

	public void Play(float velocity, float acceleration, int dest)
	{
	}

	public void Stop()
	{
	}

	public override void Update()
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
