using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000414")]
public class UIListRoom : UIPanelX, UIHandler
{
	[Token(Token = "0x2000415")]
	public enum Command
	{
		[Token(Token = "0x4001B79")]
		Click,
		[Token(Token = "0x4001B7A")]
		SelectIndex
	}

	[Token(Token = "0x2000416")]
	public class UIRoomIcon : UIPanelX
	{
		[Token(Token = "0x4001B7B")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001B7C")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_pingIcon;

		[Token(Token = "0x4001B7D")]
		[FieldOffset(Offset = "0x44")]
		public UIImage m_mapIcon;

		[Token(Token = "0x4001B7E")]
		[FieldOffset(Offset = "0x48")]
		public UIImage m_passwordIcon;

		[Token(Token = "0x4001B7F")]
		[FieldOffset(Offset = "0x4C")]
		public string m_userName;

		[Token(Token = "0x4001B80")]
		[FieldOffset(Offset = "0x50")]
		public Rect m_userNamePos;

		[Token(Token = "0x4001B81")]
		[FieldOffset(Offset = "0x60")]
		public FrUIText m_playerNum;

		[Token(Token = "0x4001B82")]
		[FieldOffset(Offset = "0x64")]
		public FrUIText m_mapName;

		[Token(Token = "0x4001B83")]
		[FieldOffset(Offset = "0x68")]
		public FrUIText m_pingValue;

		[Token(Token = "0x4001B84")]
		[FieldOffset(Offset = "0x6C")]
		public bool m_bhasPassword;

		[Token(Token = "0x4001B85")]
		[FieldOffset(Offset = "0x70")]
		public UIImage m_rankMaskIcon;

		[Token(Token = "0x4001B86")]
		[FieldOffset(Offset = "0x74")]
		public List<UIImage> m_rankIcon;

		[Token(Token = "0x4001B87")]
		[FieldOffset(Offset = "0x78")]
		public UIImage m_gameMode;

		[Token(Token = "0x4001B88")]
		[FieldOffset(Offset = "0x7C")]
		public UIImage m_highlightFrame;

		[Token(Token = "0x4001B89")]
		[FieldOffset(Offset = "0x80")]
		protected int m_TouchFingerId;

		[Token(Token = "0x4001B8A")]
		[FieldOffset(Offset = "0x84")]
		private UIListRoom listRoom;

		[Token(Token = "0x6001B14")]
		[Address(RVA = "0x41013C", Offset = "0x41013C", VA = "0x41013C")]
		public UIRoomIcon(UIListRoom listRoom)
		{
		}

		[Token(Token = "0x6001B15")]
		[Address(RVA = "0x41021C", Offset = "0x41021C", VA = "0x41021C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001B16")]
		[Address(RVA = "0x4104D0", Offset = "0x4104D0", VA = "0x4104D0", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001B17")]
		[Address(RVA = "0x40C418", Offset = "0x40C418", VA = "0x40C418")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001B18")]
		[Address(RVA = "0x410730", Offset = "0x410730", VA = "0x410730", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x4001B71")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x4001B72")]
	[FieldOffset(Offset = "0x4C")]
	public List<UIRoomIcon> m_roomLst;

	[Token(Token = "0x4001B73")]
	[FieldOffset(Offset = "0x50")]
	public UIImage m_brief;

	[Token(Token = "0x4001B74")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_selectionImg;

	[Token(Token = "0x4001B75")]
	[FieldOffset(Offset = "0x58")]
	public int m_selectIndex;

	[Token(Token = "0x4001B76")]
	[FieldOffset(Offset = "0x5C")]
	public string[] mMapNameDescriptions;

	[Token(Token = "0x4001B77")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] BRIEF_BACKGROUND;

	[Token(Token = "0x6001B06")]
	[Address(RVA = "0x40C01C", Offset = "0x40C01C", VA = "0x40C01C")]
	public UIListRoom()
	{
	}

	[Token(Token = "0x6001B07")]
	[Address(RVA = "0x40C0AC", Offset = "0x40C0AC", VA = "0x40C0AC")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001B08")]
	[Address(RVA = "0x40C384", Offset = "0x40C384", VA = "0x40C384", Slot = "17")]
	public virtual void Add(UIRoomIcon room)
	{
	}

	[Token(Token = "0x6001B09")]
	[Address(RVA = "0x40C6A8", Offset = "0x40C6A8", VA = "0x40C6A8")]
	public void ClearRoomList()
	{
	}

	[Token(Token = "0x6001B0A")]
	[Address(RVA = "0x40C71C", Offset = "0x40C71C", VA = "0x40C71C")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001B0B")]
	[Address(RVA = "0x40C798", Offset = "0x40C798", VA = "0x40C798")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001B0C")]
	[Address(RVA = "0x40CAC0", Offset = "0x40CAC0", VA = "0x40CAC0")]
	public void SetRoomTexture(int listID, UnitUI ui, Room room)
	{
	}

	[Token(Token = "0x6001B0D")]
	[Address(RVA = "0x40FA34", Offset = "0x40FA34", VA = "0x40FA34")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001B0E")]
	[Address(RVA = "0x40FA84", Offset = "0x40FA84", VA = "0x40FA84", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001B0F")]
	[Address(RVA = "0x40FBD4", Offset = "0x40FBD4", VA = "0x40FBD4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001B10")]
	[Address(RVA = "0x40FD70", Offset = "0x40FD70", VA = "0x40FD70", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001B11")]
	[Address(RVA = "0x40FD74", Offset = "0x40FD74", VA = "0x40FD74", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B12")]
	[Address(RVA = "0x40FF70", Offset = "0x40FF70", VA = "0x40FF70", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
