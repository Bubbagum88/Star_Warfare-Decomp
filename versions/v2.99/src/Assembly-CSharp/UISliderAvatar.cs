using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000424")]
public class UISliderAvatar : UIPanelX, UIHandler
{
	[Token(Token = "0x2000425")]
	public enum Command
	{
		[Token(Token = "0x4001BEF")]
		Hide,
		[Token(Token = "0x4001BF0")]
		Click,
		[Token(Token = "0x4001BF1")]
		SelectIndex
	}

	[Token(Token = "0x2000426")]
	public class Avatar3D : UIPanelX
	{
		[Token(Token = "0x4001BF2")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_Lock;

		[Token(Token = "0x4001BF3")]
		[FieldOffset(Offset = "0x40")]
		public UI3DFrame m_obj;

		[Token(Token = "0x4001BF4")]
		[FieldOffset(Offset = "0x44")]
		public float m_scale;

		[Token(Token = "0x4001BF5")]
		[FieldOffset(Offset = "0x48")]
		public Vector3 m_pos;

		[Token(Token = "0x4001BF6")]
		[FieldOffset(Offset = "0x54")]
		public byte m_state;

		[Token(Token = "0x4001BF7")]
		[FieldOffset(Offset = "0x55")]
		public bool m_bMithril;

		[Token(Token = "0x4001BF8")]
		[FieldOffset(Offset = "0x56")]
		public bool m_bStop;

		[Token(Token = "0x4001BF9")]
		[FieldOffset(Offset = "0x58")]
		public int m_order;

		[Token(Token = "0x6001BB2")]
		[Address(RVA = "0x42E3C8", Offset = "0x42E3C8", VA = "0x42E3C8")]
		public Avatar3D()
		{
		}

		[Token(Token = "0x6001BB3")]
		[Address(RVA = "0x42E3CC", Offset = "0x42E3CC", VA = "0x42E3CC", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001BE1")]
	[FieldOffset(Offset = "0x3C")]
	public List<Avatar3D> m_avatar3D;

	[Token(Token = "0x4001BE2")]
	[FieldOffset(Offset = "0x40")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001BE3")]
	[FieldOffset(Offset = "0x44")]
	public Rect m_showRect;

	[Token(Token = "0x4001BE4")]
	[FieldOffset(Offset = "0x54")]
	public byte m_state;

	[Token(Token = "0x4001BE5")]
	public const byte STATE_WORKABLE = 0;

	[Token(Token = "0x4001BE6")]
	public const byte STATE_STRETCHING = 1;

	[Token(Token = "0x4001BE7")]
	public const byte STATE_RETRACTING = 2;

	[Token(Token = "0x4001BE8")]
	public const byte STATE_UNWORKABLE = 3;

	[Token(Token = "0x4001BE9")]
	[FieldOffset(Offset = "0x58")]
	private int m_selection;

	[Token(Token = "0x4001BEA")]
	[FieldOffset(Offset = "0x5C")]
	private Vector2 m_centerPos;

	[Token(Token = "0x4001BEB")]
	[FieldOffset(Offset = "0x64")]
	protected float m_IconWidth;

	[Token(Token = "0x4001BEC")]
	[FieldOffset(Offset = "0x68")]
	protected float m_IconHeight;

	[Token(Token = "0x4001BED")]
	[FieldOffset(Offset = "0x6C")]
	public int m_num;

	[Token(Token = "0x6001B9E")]
	[Address(RVA = "0x42B764", Offset = "0x42B764", VA = "0x42B764")]
	public UISliderAvatar()
	{
	}

	[Token(Token = "0x6001B9F")]
	[Address(RVA = "0x42B80C", Offset = "0x42B80C", VA = "0x42B80C")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001BA0")]
	[Address(RVA = "0x42B848", Offset = "0x42B848", VA = "0x42B848")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x6001BA1")]
	[Address(RVA = "0x42B850", Offset = "0x42B850", VA = "0x42B850")]
	public void SetInfos(Vector2 pos, float iconWidth, float iconHeight)
	{
	}

	[Token(Token = "0x6001BA2")]
	[Address(RVA = "0x42B864", Offset = "0x42B864", VA = "0x42B864")]
	public void SetPositon(float x, float y)
	{
	}

	[Token(Token = "0x6001BA3")]
	[Address(RVA = "0x42B868", Offset = "0x42B868", VA = "0x42B868")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001BA4")]
	[Address(RVA = "0x42B8B8", Offset = "0x42B8B8", VA = "0x42B8B8")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001BA5")]
	[Address(RVA = "0x42B99C", Offset = "0x42B99C", VA = "0x42B99C")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001BA6")]
	[Address(RVA = "0x42B9F0", Offset = "0x42B9F0", VA = "0x42B9F0")]
	public float ToMeterX(float val)
	{
		return default;
	}

	[Token(Token = "0x6001BA7")]
	[Address(RVA = "0x42BAA0", Offset = "0x42BAA0", VA = "0x42BAA0")]
	public Vector2 ToMeterScreen(Vector2 val)
	{
		return default;
	}

	[Token(Token = "0x6001BA8")]
	[Address(RVA = "0x42BBB4", Offset = "0x42BBB4", VA = "0x42BBB4")]
	public Vector2 ToPixelScreen(Vector2 val)
	{
		return default;
	}

	[Token(Token = "0x6001BA9")]
	[Address(RVA = "0x42BCC0", Offset = "0x42BCC0", VA = "0x42BCC0", Slot = "17")]
	public virtual void Add(Avatar3D avatar3D)
	{
	}

	[Token(Token = "0x6001BAA")]
	[Address(RVA = "0x42BD88", Offset = "0x42BD88", VA = "0x42BD88")]
	public void Insert(int id, Avatar3D avatar3D)
	{
	}

	[Token(Token = "0x6001BAB")]
	[Address(RVA = "0x42BE58", Offset = "0x42BE58", VA = "0x42BE58", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001BAC")]
	[Address(RVA = "0x42BE5C", Offset = "0x42BE5C", VA = "0x42BE5C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001BAD")]
	[Address(RVA = "0x42BFC0", Offset = "0x42BFC0", VA = "0x42BFC0", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001BAE")]
	[Address(RVA = "0x42DE18", Offset = "0x42DE18", VA = "0x42DE18", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001BAF")]
	[Address(RVA = "0x42DEA8", Offset = "0x42DEA8", VA = "0x42DEA8")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001BB0")]
	[Address(RVA = "0x42E0DC", Offset = "0x42E0DC", VA = "0x42E0DC")]
	public void ClearWithoutDestroyObj()
	{
	}

	[Token(Token = "0x6001BB1")]
	[Address(RVA = "0x42E150", Offset = "0x42E150", VA = "0x42E150", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
