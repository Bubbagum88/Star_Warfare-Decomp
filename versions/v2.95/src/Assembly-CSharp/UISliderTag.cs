using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderTag : UIPanelX, UIHandler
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
	public class UITagIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_tagIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public float m_size;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1CC2")]
			[Address(RVA = "0x99E5C", Offset = "0x99E5C", VA = "0x9DE5C")]
			get
			{
				return default;
			}
			[Token(Token = "0x1CC3")]
			[Address(RVA = "0x99E68", Offset = "0x99E68", VA = "0x9DE68")]
			set
			{
			}
		}

		[Token(Token = "0x1CBD")]
		[Address(RVA = "0x99D68", Offset = "0x99D68", VA = "0x9DD68")]
		public UITagIcon()
		{
		}

		[Token(Token = "0x1CBE")]
		[Address(RVA = "0x99D6C", Offset = "0x99D6C", VA = "0x9DD6C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1CBF")]
		[Address(RVA = "0x99DA4", Offset = "0x99DA4", VA = "0x9DDA4")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1CC0")]
		[Address(RVA = "0x99DF0", Offset = "0x99DF0", VA = "0x9DDF0")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1CC1")]
		[Address(RVA = "0x99E24", Offset = "0x99E24", VA = "0x9DE24", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	public const byte BG_UI_CUSTOMIZE = 0;

	[Token(Token = "0x0")]
	public const byte BG_UI_STORE = 1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected int m_tagWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_tagHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected float m_width;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public List<UITagIcon> m_tagLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public List<UITagIcon> m_drawTagLst;

	[Token(Token = "0x1CAE")]
	[Address(RVA = "0x99EC0", Offset = "0x99EC0", VA = "0x9DEC0")]
	public UISliderTag()
	{
	}

	[Token(Token = "0x1CB0")]
	[Address(RVA = "0x9A034", Offset = "0x9A034", VA = "0x9E034")]
	public void Create(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x1CB1")]
	[Address(RVA = "0x9A248", Offset = "0x9A248", VA = "0x9E248")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1CB2")]
	[Address(RVA = "0x9A280", Offset = "0x9A280", VA = "0x9E280")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x1CB3")]
	[Address(RVA = "0x9A310", Offset = "0x9A310", VA = "0x9E310")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1CB4")]
	[Address(RVA = "0x9A374", Offset = "0x9A374", VA = "0x9E374", Slot = "17")]
	public virtual void Add(UITagIcon control)
	{
	}

	[Token(Token = "0x1CB5")]
	[Address(RVA = "0x9A3BC", Offset = "0x9A3BC", VA = "0x9E3BC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1CB6")]
	[Address(RVA = "0x9A424", Offset = "0x9A424", VA = "0x9E424", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1CB7")]
	[Address(RVA = "0x9A538", Offset = "0x9A538", VA = "0x9E538", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1CB8")]
	[Address(RVA = "0x9A340", Offset = "0x9A340", VA = "0x9E340")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x1CB9")]
	[Address(RVA = "0x9AB34", Offset = "0x9AB34", VA = "0x9EB34")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x1CBA")]
	[Address(RVA = "0x9AD78", Offset = "0x9AD78", VA = "0x9ED78", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1CBB")]
	[Address(RVA = "0x9ADEC", Offset = "0x9ADEC", VA = "0x9EDEC", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1CBC")]
	[Address(RVA = "0x9A9BC", Offset = "0x9A9BC", VA = "0x9E9BC")]
	public bool Sort(UITagIcon icon)
	{
		return default;
	}
}
