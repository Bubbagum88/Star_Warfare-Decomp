using System.Collections.Generic;
using UnityEngine;

public class UIListRoom : UIPanelX, UIHandler
{
	public enum Command
	{
		Click,
		SelectIndex
	}

	public class UIRoomIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_pingIcon;

		public UIImage m_mapIcon;

		public UIImage m_passwordIcon;

		public string m_userName;

		public Rect m_userNamePos;

		public FrUIText m_playerNum;

		public FrUIText m_mapName;

		public FrUIText m_pingValue;

		public bool m_bhasPassword;

		public UIImage m_rankMaskIcon;

		public List<UIImage> m_rankIcon;

		public UIImage m_gameMode;

		public UIImage m_highlightFrame;

		protected int m_TouchFingerId;

		private UIListRoom listRoom;

		public UIRoomIcon(UIListRoom listRoom)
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

		public override bool HandleInput(UITouchInner touch)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Rect m_showRect;

	public List<UIRoomIcon> m_roomLst;

	public UIImage m_brief;

	public UIImage m_selectionImg;

	public int m_selectIndex;

	public string[] mMapNameDescriptions;

	private static byte[] BRIEF_BACKGROUND;

	public void Create(UnitUI ui)
	{
	}

	public virtual void Add(UIRoomIcon room)
	{
	}

	public void ClearRoomList()
	{
	}

	public new void Clear()
	{
	}

	public void SetSelection(int index)
	{
	}

	public void SetRoomTexture(int listID, UnitUI ui, Room room)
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
