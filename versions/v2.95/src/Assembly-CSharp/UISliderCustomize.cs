using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISliderCustomize : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Click
	}

	[Token(Token = "0x0")]
	public class UISliderStruct
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		private byte m_bgFrame;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x9")]
		private byte m_bgModule;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xA")]
		private byte m_fgFrame;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xB")]
		private byte m_fgModule;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		private byte m_sliderFrame;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xD")]
		private byte m_sliderModule;

		[Token(Token = "0x0")]
		public byte BGFrame
		{
			[Token(Token = "0x1BDF")]
			[Address(RVA = "0x8B37C", Offset = "0x8B37C", VA = "0x8F37C")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public byte BGModule
		{
			[Token(Token = "0x1BE0")]
			[Address(RVA = "0x8B380", Offset = "0x8B380", VA = "0x8F380")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public byte FGFrame
		{
			[Token(Token = "0x1BE1")]
			[Address(RVA = "0x8B384", Offset = "0x8B384", VA = "0x8F384")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public byte FGModule
		{
			[Token(Token = "0x1BE2")]
			[Address(RVA = "0x8B388", Offset = "0x8B388", VA = "0x8F388")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public byte SliderFrame
		{
			[Token(Token = "0x1BE3")]
			[Address(RVA = "0x8B38C", Offset = "0x8B38C", VA = "0x8F38C")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public byte SliderModule
		{
			[Token(Token = "0x1BE4")]
			[Address(RVA = "0x8B390", Offset = "0x8B390", VA = "0x8F390")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1BDE")]
		[Address(RVA = "0x8B34C", Offset = "0x8B34C", VA = "0x8F34C")]
		public UISliderStruct(int BGFrame, int BGModule, int FGFrame, int FGModule, int sliderFrame, int sliderModule)
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public int m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIScroller m_scroller;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage sliderScaleBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage sliderScaleFGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage sliderImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private float sliderPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UISliderStruct m_sliderStruct;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private float sliderWidthFactor;

	[Token(Token = "0x1BCF")]
	[Address(RVA = "0x8B394", Offset = "0x8B394", VA = "0x8F394")]
	public UISliderCustomize()
	{
	}

	[Token(Token = "0x1BD0")]
	[Address(RVA = "0x8B3F0", Offset = "0x8B3F0", VA = "0x8F3F0")]
	public void Create(UnitUI ui, UISliderStruct sliderStruct)
	{
	}

	[Token(Token = "0x1BD1")]
	[Address(RVA = "0x8B5E8", Offset = "0x8B5E8", VA = "0x8F5E8")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1BD2")]
	[Address(RVA = "0x8B5F4", Offset = "0x8B5F4", VA = "0x8F5F4")]
	public void SetScroller(float min, float max, float spacing, float beginOffset, Rect rct)
	{
	}

	[Token(Token = "0x1BD3")]
	[Address(RVA = "0x8B67C", Offset = "0x8B67C", VA = "0x8F67C")]
	public void SetScrollerMinSpeed(int min)
	{
	}

	[Token(Token = "0x1BD4")]
	[Address(RVA = "0x8B690", Offset = "0x8B690", VA = "0x8F690")]
	public bool GetScrollerMoving()
	{
		return default;
	}

	[Token(Token = "0x1BD5")]
	[Address(RVA = "0x8B6A4", Offset = "0x8B6A4", VA = "0x8F6A4")]
	public float GetScrollerPos()
	{
		return default;
	}

	[Token(Token = "0x1BD6")]
	[Address(RVA = "0x8B6C8", Offset = "0x8B6C8", VA = "0x8F6C8")]
	public void SetSelection(float index)
	{
	}

	[Token(Token = "0x1BD7")]
	[Address(RVA = "0x8B6F8", Offset = "0x8B6F8", VA = "0x8F6F8")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1BD8")]
	[Address(RVA = "0x8B730", Offset = "0x8B730", VA = "0x8F730")]
	public void SetWidthFactor(float factor)
	{
	}

	[Token(Token = "0x1BD9")]
	[Address(RVA = "0x8B734", Offset = "0x8B734", VA = "0x8F734", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1BDA")]
	[Address(RVA = "0x8B738", Offset = "0x8B738", VA = "0x8F738", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1BDB")]
	[Address(RVA = "0x8B784", Offset = "0x8B784", VA = "0x8F784", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1BDC")]
	[Address(RVA = "0x8B9F4", Offset = "0x8B9F4", VA = "0x8F9F4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1BDD")]
	[Address(RVA = "0x8BA68", Offset = "0x8BA68", VA = "0x8FA68", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
