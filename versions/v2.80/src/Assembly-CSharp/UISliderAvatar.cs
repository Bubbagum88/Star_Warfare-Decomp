using System.Collections.Generic;
using UnityEngine;

public class UISliderAvatar : UIPanelX, UIHandler
{
	public enum Command
	{
		Hide,
		Click,
		SelectIndex
	}

	public class Avatar3D : UIPanelX
	{
		public UIImage m_Lock;

		public UI3DFrame m_obj;

		public float m_scale;

		public Vector3 m_pos;

		public byte m_state;

		public bool m_bMithril;

		public bool m_bStop;

		public int m_order;

		public override void Destory()
		{
		}
	}

	public const byte STATE_WORKABLE = 0;

	public const byte STATE_STRETCHING = 1;

	public const byte STATE_RETRACTING = 2;

	public const byte STATE_UNWORKABLE = 3;

	public List<Avatar3D> m_avatar3D;

	public UIScroller m_scroller;

	public Rect m_showRect;

	public byte m_state;

	private int m_selection;

	private Vector2 m_centerPos;

	protected float m_IconWidth;

	protected float m_IconHeight;

	public int m_num;

	public void Create(UnitUI ui)
	{
	}

	public void SetState(byte state)
	{
	}

	public void SetInfos(Vector2 pos, float iconWidth, float iconHeight)
	{
	}

	public void SetPositon(float x, float y)
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public void SetSelection(int index)
	{
	}

	public float ToMeterX(float val)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 ToMeterScreen(Vector2 val)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 ToPixelScreen(Vector2 val)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void Add(Avatar3D avatar3D)
	{
	}

	public void Insert(int id, Avatar3D avatar3D)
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

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public new void Clear()
	{
	}

	public void ClearWithoutDestroyObj()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
