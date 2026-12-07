using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIListRoom : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	public class UIRoomIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_pingIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_mapIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_passwordIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public string m_userName;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public Rect m_userNamePos;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		public FrUIText m_playerNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		public FrUIText m_mapName;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		public FrUIText m_pingValue;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		public bool m_bhasPassword;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x70")]
		public UIImage m_rankMaskIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x74")]
		public List<UIImage> m_rankIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x78")]
		public UIImage m_gameMode;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x7C")]
		public UIImage m_highlightFrame;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x84")]
		private UIListRoom listRoom;

		[Token(Token = "0x1B2F")]
		[Address(RVA = "0x81320", Offset = "0x81320", VA = "0x85320")]
		public UIRoomIcon(UIListRoom listRoom)
		{
		}

		[Token(Token = "0x1B30")]
		[Address(RVA = "0x8145C", Offset = "0x8145C", VA = "0x8545C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1B31")]
		[Address(RVA = "0x81810", Offset = "0x81810", VA = "0x85810", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1B32")]
		[Address(RVA = "0x81DD0", Offset = "0x81DD0", VA = "0x85DD0")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1B33")]
		[Address(RVA = "0x82108", Offset = "0x82108", VA = "0x86108", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public List<UIRoomIcon> m_roomLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public UIImage m_brief;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_selectionImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public int m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public string[] mMapNameDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BRIEF_BACKGROUND;

	[Token(Token = "0x1B21")]
	[Address(RVA = "0x821D8", Offset = "0x821D8", VA = "0x861D8")]
	public UIListRoom()
	{
	}

	[Token(Token = "0x1B23")]
	[Address(RVA = "0x8230C", Offset = "0x8230C", VA = "0x8630C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1B24")]
	[Address(RVA = "0x824D4", Offset = "0x824D4", VA = "0x864D4", Slot = "17")]
	public virtual void Add(UIRoomIcon room)
	{
	}

	[Token(Token = "0x1B25")]
	[Address(RVA = "0x82508", Offset = "0x82508", VA = "0x86508")]
	public void ClearRoomList()
	{
	}

	[Token(Token = "0x1B26")]
	[Address(RVA = "0x8252C", Offset = "0x8252C", VA = "0x8652C")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1B27")]
	[Address(RVA = "0x82554", Offset = "0x82554", VA = "0x86554")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1B28")]
	[Address(RVA = "0x82720", Offset = "0x82720", VA = "0x86720")]
	public void SetRoomTexture(int listID, UnitUI ui, Room room)
	{
	}

	[Token(Token = "0x1B29")]
	[Address(RVA = "0x844D4", Offset = "0x844D4", VA = "0x884D4")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1B2A")]
	[Address(RVA = "0x8450C", Offset = "0x8450C", VA = "0x8850C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B2B")]
	[Address(RVA = "0x84804", Offset = "0x84804", VA = "0x88804", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B2C")]
	[Address(RVA = "0x84AB4", Offset = "0x84AB4", VA = "0x88AB4", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1B2D")]
	[Address(RVA = "0x84AB8", Offset = "0x84AB8", VA = "0x88AB8", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1B2E")]
	[Address(RVA = "0x84EC0", Offset = "0x84EC0", VA = "0x88EC0", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
