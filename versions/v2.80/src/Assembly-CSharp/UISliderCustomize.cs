using UnityEngine;

public class UISliderCustomize : UIPanelX, UIHandler
{
	public enum Command
	{
		Click
	}

	public class UISliderStruct
	{
		private byte m_bgFrame;

		private byte m_bgModule;

		private byte m_fgFrame;

		private byte m_fgModule;

		private byte m_sliderFrame;

		private byte m_sliderModule;

		public byte BGFrame
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public byte BGModule
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public byte FGFrame
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public byte FGModule
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public byte SliderFrame
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public byte SliderModule
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public UISliderStruct(int BGFrame, int BGModule, int FGFrame, int FGModule, int sliderFrame, int sliderModule)
		{
		}
	}

	public Rect m_showRect;

	public int m_selectIndex;

	private UIScroller m_scroller;

	private UIImage sliderScaleBGImg;

	private UIImage sliderScaleFGImg;

	private UIImage sliderImg;

	private float sliderPos;

	private UISliderStruct m_sliderStruct;

	private float sliderWidthFactor;

	public void Create(UnitUI ui, UISliderStruct sliderStruct)
	{
	}

	public new void Clear()
	{
	}

	public void SetScroller(float min, float max, float spacing, float beginOffset, Rect rct)
	{
	}

	public void SetScrollerMinSpeed(int min)
	{
	}

	public bool GetScrollerMoving()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetScrollerPos()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSelection(float index)
	{
	}

	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	public void SetWidthFactor(float factor)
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
