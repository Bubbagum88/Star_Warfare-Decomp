using System.Collections.Generic;
using UnityEngine;

public class UIComboBox : UIPanelX, UIHandler
{
	public enum Dir
	{
		UP,
		DOWN
	}

	public enum Command
	{
		Hide,
		Show,
		Click,
		SelectIndex,
		Moved
	}

	public class UIItemIcon : UIPanelX
	{
		public UIImage m_background;

		public FrUIText m_text;

		public Vector2 m_textOffsetLeftTop;

		public Vector2 m_textOffsetWH;

		public UIImage m_icon;

		public Vector2 m_iconOffsetLeftTop;

		public Vector2 m_iconOffsetWH;

		protected int m_TouchFingerId;

		public bool m_active;

		private UIComboBox m_combo;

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

		public UIItemIcon(UIComboBox combo)
		{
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

	public const byte STATE_WORKABLE = 0;

	public const byte STATE_STRETCHING = 1;

	public const byte STATE_RETRACTING = 2;

	public const byte STATE_UNWORKABLE = 3;

	protected Dir m_Dir;

	public List<UIItemIcon> m_itemList;

	public byte m_state;

	protected UIItemIcon m_currentItem;

	protected UIItemIcon m_disableItem;

	private byte m_selectIndex;

	protected int m_IconWidth;

	protected int m_IconHeight;

	public Rect m_showRect;

	private byte[] m_resource;

	public void Create(UnitUI ui, byte[] res)
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public new void Clear()
	{
	}

	public void SetState(byte state)
	{
	}

	public void SetSelection(int index)
	{
	}

	public byte GetSelectIndex()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetComboBox(Dir dir)
	{
	}

	public virtual void Add(UIItemIcon control)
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

	public void SetActiveItem(int index)
	{
	}

	public void ClearActiveItem()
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
