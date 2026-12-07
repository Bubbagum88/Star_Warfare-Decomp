using System.Collections.Generic;
using UnityEngine;

public class UIListPlayer : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIPlayerIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_rankIcon;

		public string m_userName;

		public Rect m_userNamePos;

		public UIImage m_flagIcon;

		protected int m_TouchFingerId;

		public override void Draw()
		{
		}

		public void SetParentEx(UIContainer parent)
		{
		}

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}

		public override void Destory()
		{
		}
	}

	public Rect m_showRect;

	public byte m_selectIndex;

	public List<UIPlayerIcon> m_playerLst;

	public UIImage m_decorate;

	public void Create(UnitUI ui)
	{
	}

	public virtual void Add(UIPlayerIcon player)
	{
	}

	public new void Clear()
	{
	}

	public void SetSelection(int index)
	{
	}

	public void SetPlayerTexture(int listID, UnitUI ui, RoomPlayer player)
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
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

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
