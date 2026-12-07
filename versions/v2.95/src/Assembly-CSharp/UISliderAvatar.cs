using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderAvatar : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Hide,
		[Token(Token = "0x0")]
		Click,
		[Token(Token = "0x0")]
		SelectIndex
	}

	[Token(Token = "0x0")]
	public class Avatar3D : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UI3DFrame m_obj;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public float m_scale;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public Vector3 m_pos;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		public byte m_state;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x55")]
		public bool m_bMithril;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x56")]
		public bool m_bStop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public int m_order;

		[Token(Token = "0x1BCD")]
		[Address(RVA = "0x892B0", Offset = "0x892B0", VA = "0x8D2B0")]
		public Avatar3D()
		{
		}

		[Token(Token = "0x1BCE")]
		[Address(RVA = "0x892B4", Offset = "0x892B4", VA = "0x8D2B4", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	public const byte STATE_WORKABLE = 0;

	[Token(Token = "0x0")]
	public const byte STATE_STRETCHING = 1;

	[Token(Token = "0x0")]
	public const byte STATE_RETRACTING = 2;

	[Token(Token = "0x0")]
	public const byte STATE_UNWORKABLE = 3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public List<Avatar3D> m_avatar3D;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public byte m_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private int m_selection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Vector2 m_centerPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected float m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected float m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public int m_num;

	[Token(Token = "0x1BB9")]
	[Address(RVA = "0x892D8", Offset = "0x892D8", VA = "0x8D2D8")]
	public UISliderAvatar()
	{
	}

	[Token(Token = "0x1BBA")]
	[Address(RVA = "0x89384", Offset = "0x89384", VA = "0x8D384")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1BBB")]
	[Address(RVA = "0x893AC", Offset = "0x893AC", VA = "0x8D3AC")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x1BBC")]
	[Address(RVA = "0x893B4", Offset = "0x893B4", VA = "0x8D3B4")]
	public void SetInfos(Vector2 pos, float iconWidth, float iconHeight)
	{
	}

	[Token(Token = "0x1BBD")]
	[Address(RVA = "0x893CC", Offset = "0x893CC", VA = "0x8D3CC")]
	public void SetPositon(float x, float y)
	{
	}

	[Token(Token = "0x1BBE")]
	[Address(RVA = "0x893D0", Offset = "0x893D0", VA = "0x8D3D0")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1BBF")]
	[Address(RVA = "0x89408", Offset = "0x89408", VA = "0x8D408")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1BC0")]
	[Address(RVA = "0x89480", Offset = "0x89480", VA = "0x8D480")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1BC1")]
	[Address(RVA = "0x894AC", Offset = "0x894AC", VA = "0x8D4AC")]
	public float ToMeterX(float val)
	{
		return default;
	}

	[Token(Token = "0x1BC2")]
	[Address(RVA = "0x89530", Offset = "0x89530", VA = "0x8D530")]
	public Vector2 ToMeterScreen(Vector2 val)
	{
		return default;
	}

	[Token(Token = "0x1BC3")]
	[Address(RVA = "0x89604", Offset = "0x89604", VA = "0x8D604")]
	public Vector2 ToPixelScreen(Vector2 val)
	{
		return default;
	}

	[Token(Token = "0x1BC4")]
	[Address(RVA = "0x896D0", Offset = "0x896D0", VA = "0x8D6D0", Slot = "17")]
	public virtual void Add(Avatar3D avatar3D)
	{
	}

	[Token(Token = "0x1BC5")]
	[Address(RVA = "0x89718", Offset = "0x89718", VA = "0x8D718")]
	public void Insert(int id, Avatar3D avatar3D)
	{
	}

	[Token(Token = "0x1BC6")]
	[Address(RVA = "0x89764", Offset = "0x89764", VA = "0x8D764", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1BC7")]
	[Address(RVA = "0x89768", Offset = "0x89768", VA = "0x8D768", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1BC8")]
	[Address(RVA = "0x899D8", Offset = "0x899D8", VA = "0x8D9D8", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1BC9")]
	[Address(RVA = "0x8B0A0", Offset = "0x8B0A0", VA = "0x8F0A0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1BCA")]
	[Address(RVA = "0x8B104", Offset = "0x8B104", VA = "0x8F104")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1BCB")]
	[Address(RVA = "0x8B1D8", Offset = "0x8B1D8", VA = "0x8F1D8")]
	public void ClearWithoutDestroyObj()
	{
	}

	[Token(Token = "0x1BCC")]
	[Address(RVA = "0x8B1FC", Offset = "0x8B1FC", VA = "0x8F1FC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
