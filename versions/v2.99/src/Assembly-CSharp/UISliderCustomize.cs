using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000427")]
public class UISliderCustomize : UIPanelX, UIHandler
{
	[Token(Token = "0x2000428")]
	public enum Command
	{
		[Token(Token = "0x4001C04")]
		Click
	}

	[Token(Token = "0x2000429")]
	public class UISliderStruct
	{
		[Token(Token = "0x4001C05")]
		[FieldOffset(Offset = "0x8")]
		private byte m_bgFrame;

		[Token(Token = "0x4001C06")]
		[FieldOffset(Offset = "0x9")]
		private byte m_bgModule;

		[Token(Token = "0x4001C07")]
		[FieldOffset(Offset = "0xA")]
		private byte m_fgFrame;

		[Token(Token = "0x4001C08")]
		[FieldOffset(Offset = "0xB")]
		private byte m_fgModule;

		[Token(Token = "0x4001C09")]
		[FieldOffset(Offset = "0xC")]
		private byte m_sliderFrame;

		[Token(Token = "0x4001C0A")]
		[FieldOffset(Offset = "0xD")]
		private byte m_sliderModule;

		[Token(Token = "0x17000266")]
		public byte BGFrame
		{
			[Token(Token = "0x6001BC4")]
			[Address(RVA = "0x4FB160", Offset = "0x4FB160", VA = "0x4FB160")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x17000267")]
		public byte BGModule
		{
			[Token(Token = "0x6001BC5")]
			[Address(RVA = "0x4FB168", Offset = "0x4FB168", VA = "0x4FB168")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x17000268")]
		public byte FGFrame
		{
			[Token(Token = "0x6001BC6")]
			[Address(RVA = "0x4FB170", Offset = "0x4FB170", VA = "0x4FB170")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x17000269")]
		public byte FGModule
		{
			[Token(Token = "0x6001BC7")]
			[Address(RVA = "0x4FB178", Offset = "0x4FB178", VA = "0x4FB178")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1700026A")]
		public byte SliderFrame
		{
			[Token(Token = "0x6001BC8")]
			[Address(RVA = "0x4FB180", Offset = "0x4FB180", VA = "0x4FB180")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1700026B")]
		public byte SliderModule
		{
			[Token(Token = "0x6001BC9")]
			[Address(RVA = "0x4FB188", Offset = "0x4FB188", VA = "0x4FB188")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x6001BC3")]
		[Address(RVA = "0x4FB118", Offset = "0x4FB118", VA = "0x4FB118")]
		public UISliderStruct(int BGFrame, int BGModule, int FGFrame, int FGModule, int sliderFrame, int sliderModule)
		{
		}
	}

	[Token(Token = "0x4001BFA")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x4001BFB")]
	[FieldOffset(Offset = "0x4C")]
	public int m_selectIndex;

	[Token(Token = "0x4001BFC")]
	[FieldOffset(Offset = "0x50")]
	private UIScroller m_scroller;

	[Token(Token = "0x4001BFD")]
	[FieldOffset(Offset = "0x54")]
	private UIImage sliderScaleBGImg;

	[Token(Token = "0x4001BFE")]
	[FieldOffset(Offset = "0x58")]
	private UIImage sliderScaleFGImg;

	[Token(Token = "0x4001BFF")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage sliderImg;

	[Token(Token = "0x4001C00")]
	[FieldOffset(Offset = "0x60")]
	private float sliderPos;

	[Token(Token = "0x4001C01")]
	[FieldOffset(Offset = "0x64")]
	private UISliderStruct m_sliderStruct;

	[Token(Token = "0x4001C02")]
	[FieldOffset(Offset = "0x68")]
	private float sliderWidthFactor;

	[Token(Token = "0x6001BB4")]
	[Address(RVA = "0x42E8F0", Offset = "0x42E8F0", VA = "0x42E8F0")]
	public UISliderCustomize()
	{
	}

	[Token(Token = "0x6001BB5")]
	[Address(RVA = "0x42E96C", Offset = "0x42E96C", VA = "0x42E96C")]
	public void Create(UnitUI ui, UISliderStruct sliderStruct)
	{
	}

	[Token(Token = "0x6001BB6")]
	[Address(RVA = "0x42ED68", Offset = "0x42ED68", VA = "0x42ED68")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001BB7")]
	[Address(RVA = "0x42EDA4", Offset = "0x42EDA4", VA = "0x42EDA4")]
	public void SetScroller(float min, float max, float spacing, float beginOffset, Rect rct)
	{
	}

	[Token(Token = "0x6001BB8")]
	[Address(RVA = "0x42EED4", Offset = "0x42EED4", VA = "0x42EED4")]
	public void SetScrollerMinSpeed(int min)
	{
	}

	[Token(Token = "0x6001BB9")]
	[Address(RVA = "0x42EEF8", Offset = "0x42EEF8", VA = "0x42EEF8")]
	public bool GetScrollerMoving()
	{
		return default;
	}

	[Token(Token = "0x6001BBA")]
	[Address(RVA = "0x42EF18", Offset = "0x42EF18", VA = "0x42EF18")]
	public float GetScrollerPos()
	{
		return default;
	}

	[Token(Token = "0x6001BBB")]
	[Address(RVA = "0x42EF3C", Offset = "0x42EF3C", VA = "0x42EF3C")]
	public void SetSelection(float index)
	{
	}

	[Token(Token = "0x6001BBC")]
	[Address(RVA = "0x42EF90", Offset = "0x42EF90", VA = "0x42EF90")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001BBD")]
	[Address(RVA = "0x42EFE0", Offset = "0x42EFE0", VA = "0x42EFE0")]
	public void SetWidthFactor(float factor)
	{
	}

	[Token(Token = "0x6001BBE")]
	[Address(RVA = "0x42EFE8", Offset = "0x42EFE8", VA = "0x42EFE8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001BBF")]
	[Address(RVA = "0x42EFEC", Offset = "0x42EFEC", VA = "0x42EFEC", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001BC0")]
	[Address(RVA = "0x42F054", Offset = "0x42F054", VA = "0x42F054", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001BC1")]
	[Address(RVA = "0x42F45C", Offset = "0x42F45C", VA = "0x42F45C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001BC2")]
	[Address(RVA = "0x42F518", Offset = "0x42F518", VA = "0x42F518", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
