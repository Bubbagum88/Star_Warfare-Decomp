using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000443")]
public class UISliderTag : UIPanelX, UIHandler
{
	[Token(Token = "0x2000444")]
	public enum Command
	{
		[Token(Token = "0x4001CD4")]
		Click,
		[Token(Token = "0x4001CD5")]
		SelectIndex
	}

	[Token(Token = "0x2000445")]
	public class UITagIcon : UIPanelX
	{
		[Token(Token = "0x4001CD6")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001CD7")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_tagIcon;

		[Token(Token = "0x4001CD8")]
		[FieldOffset(Offset = "0x44")]
		public float m_size;

		[Token(Token = "0x17000270")]
		public new Rect Rect
		{
			[Token(Token = "0x6001CAF")]
			[Address(RVA = "0x510518", Offset = "0x510518", VA = "0x510518")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001CB0")]
			[Address(RVA = "0x51052C", Offset = "0x51052C", VA = "0x51052C")]
			set
			{
			}
		}

		[Token(Token = "0x6001CAA")]
		[Address(RVA = "0x510DE8", Offset = "0x510DE8", VA = "0x510DE8")]
		public UITagIcon()
		{
		}

		[Token(Token = "0x6001CAB")]
		[Address(RVA = "0x510DF0", Offset = "0x510DF0", VA = "0x510DF0", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001CAC")]
		[Address(RVA = "0x5105B8", Offset = "0x5105B8", VA = "0x5105B8")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001CAD")]
		[Address(RVA = "0x510E48", Offset = "0x510E48", VA = "0x510E48")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001CAE")]
		[Address(RVA = "0x510EAC", Offset = "0x510EAC", VA = "0x510EAC", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001CC7")]
	public const byte BG_UI_CUSTOMIZE = 0;

	[Token(Token = "0x4001CC8")]
	public const byte BG_UI_STORE = 1;

	[Token(Token = "0x4001CC9")]
	[FieldOffset(Offset = "0x0")]
	public static byte[,] BG_IMG;

	[Token(Token = "0x4001CCA")]
	[FieldOffset(Offset = "0x3C")]
	public UIScroller m_scroller;

	[Token(Token = "0x4001CCB")]
	[FieldOffset(Offset = "0x40")]
	public Rect m_showRect;

	[Token(Token = "0x4001CCC")]
	[FieldOffset(Offset = "0x50")]
	protected int m_IconWidth;

	[Token(Token = "0x4001CCD")]
	[FieldOffset(Offset = "0x54")]
	protected int m_IconHeight;

	[Token(Token = "0x4001CCE")]
	[FieldOffset(Offset = "0x58")]
	protected int m_tagWidth;

	[Token(Token = "0x4001CCF")]
	[FieldOffset(Offset = "0x5C")]
	protected int m_tagHeight;

	[Token(Token = "0x4001CD0")]
	[FieldOffset(Offset = "0x60")]
	protected float m_width;

	[Token(Token = "0x4001CD1")]
	[FieldOffset(Offset = "0x64")]
	public List<UITagIcon> m_tagLst;

	[Token(Token = "0x4001CD2")]
	[FieldOffset(Offset = "0x68")]
	public List<UITagIcon> m_drawTagLst;

	[Token(Token = "0x6001C9B")]
	[Address(RVA = "0x50F214", Offset = "0x50F214", VA = "0x50F214")]
	public UISliderTag()
	{
	}

	[Token(Token = "0x6001C9C")]
	[Address(RVA = "0x50F2DC", Offset = "0x50F2DC", VA = "0x50F2DC")]
	public void Create(UnitUI ui, int BGIndex)
	{
	}

	[Token(Token = "0x6001C9D")]
	[Address(RVA = "0x50F754", Offset = "0x50F754", VA = "0x50F754")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001C9E")]
	[Address(RVA = "0x50F7A4", Offset = "0x50F7A4", VA = "0x50F7A4")]
	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	[Token(Token = "0x6001C9F")]
	[Address(RVA = "0x50F8F4", Offset = "0x50F8F4", VA = "0x50F8F4")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001CA0")]
	[Address(RVA = "0x50FA14", Offset = "0x50FA14", VA = "0x50FA14", Slot = "17")]
	public virtual void Add(UITagIcon control)
	{
	}

	[Token(Token = "0x6001CA1")]
	[Address(RVA = "0x50FADC", Offset = "0x50FADC", VA = "0x50FADC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001CA2")]
	[Address(RVA = "0x50FBC4", Offset = "0x50FBC4", VA = "0x50FBC4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001CA3")]
	[Address(RVA = "0x50FE08", Offset = "0x50FE08", VA = "0x50FE08", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001CA4")]
	[Address(RVA = "0x50F974", Offset = "0x50F974", VA = "0x50F974")]
	private void SetEnable(int index, bool enable)
	{
	}

	[Token(Token = "0x6001CA5")]
	[Address(RVA = "0x5108CC", Offset = "0x5108CC", VA = "0x5108CC")]
	public void SetAllEnable(bool enable)
	{
	}

	[Token(Token = "0x6001CA6")]
	[Address(RVA = "0x510A14", Offset = "0x510A14", VA = "0x510A14", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001CA7")]
	[Address(RVA = "0x510AD8", Offset = "0x510AD8", VA = "0x510AD8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001CA8")]
	[Address(RVA = "0x510634", Offset = "0x510634", VA = "0x510634")]
	public bool Sort(UITagIcon icon)
	{
		return default;
	}
}
