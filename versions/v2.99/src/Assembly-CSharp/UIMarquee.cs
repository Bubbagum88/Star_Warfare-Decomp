using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000417")]
public class UIMarquee : UIPanelX, UIHandler
{
	[Token(Token = "0x2000418")]
	public enum Command
	{
		[Token(Token = "0x4001B9C")]
		Click,
		[Token(Token = "0x4001B9D")]
		SelectIndex
	}

	[Token(Token = "0x2000419")]
	public class UINumIcon : UIPanelX
	{
		[Token(Token = "0x4001B9E")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001B9F")]
		[FieldOffset(Offset = "0x40")]
		protected int m_TouchFingerId;

		[Token(Token = "0x17000250")]
		public new Rect Rect
		{
			[Token(Token = "0x6001B32")]
			[Address(RVA = "0x414D24", Offset = "0x414D24", VA = "0x414D24")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001B33")]
			[Address(RVA = "0x414BC0", Offset = "0x414BC0", VA = "0x414BC0")]
			set
			{
			}
		}

		[Token(Token = "0x6001B2E")]
		[Address(RVA = "0x414CB8", Offset = "0x414CB8", VA = "0x414CB8")]
		public UINumIcon()
		{
		}

		[Token(Token = "0x6001B2F")]
		[Address(RVA = "0x414CC4", Offset = "0x414CC4", VA = "0x414CC4", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001B30")]
		[Address(RVA = "0x414CF4", Offset = "0x414CF4", VA = "0x414CF4", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001B31")]
		[Address(RVA = "0x4142B8", Offset = "0x4142B8", VA = "0x4142B8")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001B34")]
		[Address(RVA = "0x414C24", Offset = "0x414C24", VA = "0x414C24")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001B35")]
		[Address(RVA = "0x414D38", Offset = "0x414D38", VA = "0x414D38", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}
	}

	[Token(Token = "0x4001B8B")]
	[FieldOffset(Offset = "0x3C")]
	public List<UINumIcon> m_numsLst;

	[Token(Token = "0x4001B8C")]
	[FieldOffset(Offset = "0x40")]
	protected int m_IconWidth;

	[Token(Token = "0x4001B8D")]
	[FieldOffset(Offset = "0x44")]
	protected int m_IconHeight;

	[Token(Token = "0x4001B8E")]
	[FieldOffset(Offset = "0x48")]
	public float m_spacing;

	[Token(Token = "0x4001B8F")]
	[FieldOffset(Offset = "0x4C")]
	protected float m_min;

	[Token(Token = "0x4001B90")]
	[FieldOffset(Offset = "0x50")]
	protected float m_max;

	[Token(Token = "0x4001B91")]
	[FieldOffset(Offset = "0x54")]
	protected float m_marqueePos;

	[Token(Token = "0x4001B92")]
	[FieldOffset(Offset = "0x58")]
	protected bool m_bStop;

	[Token(Token = "0x4001B93")]
	[FieldOffset(Offset = "0x5C")]
	protected float m_velocity;

	[Token(Token = "0x4001B94")]
	[FieldOffset(Offset = "0x60")]
	protected float m_velocityMin;

	[Token(Token = "0x4001B95")]
	[FieldOffset(Offset = "0x64")]
	protected float m_velocityMax;

	[Token(Token = "0x4001B96")]
	[FieldOffset(Offset = "0x68")]
	protected float m_acceleration;

	[Token(Token = "0x4001B97")]
	[FieldOffset(Offset = "0x6C")]
	protected float m_deltaTime;

	[Token(Token = "0x4001B98")]
	[FieldOffset(Offset = "0x70")]
	protected Rect m_showRect;

	[Token(Token = "0x4001B99")]
	[FieldOffset(Offset = "0x80")]
	protected int m_selectIndex;

	[Token(Token = "0x4001B9A")]
	[FieldOffset(Offset = "0x84")]
	protected int m_destIndex;

	[Token(Token = "0x6001B19")]
	[Address(RVA = "0x413FDC", Offset = "0x413FDC", VA = "0x413FDC")]
	public UIMarquee()
	{
	}

	[Token(Token = "0x6001B1A")]
	[Address(RVA = "0x414064", Offset = "0x414064", VA = "0x414064")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001B1B")]
	[Address(RVA = "0x41415C", Offset = "0x41415C", VA = "0x41415C")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001B1C")]
	[Address(RVA = "0x414224", Offset = "0x414224", VA = "0x414224", Slot = "17")]
	public virtual void Add(UINumIcon control)
	{
	}

	[Token(Token = "0x6001B1D")]
	[Address(RVA = "0x4142FC", Offset = "0x4142FC", VA = "0x4142FC", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x6001B1E")]
	[Address(RVA = "0x414328", Offset = "0x414328", VA = "0x414328", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x6001B1F")]
	[Address(RVA = "0x414380", Offset = "0x414380", VA = "0x414380", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001B20")]
	[Address(RVA = "0x4144D0", Offset = "0x4144D0", VA = "0x4144D0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001B21")]
	[Address(RVA = "0x414634", Offset = "0x414634", VA = "0x414634")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001B22")]
	[Address(RVA = "0x414684", Offset = "0x414684", VA = "0x414684")]
	public int GetSelection()
	{
		return default;
	}

	[Token(Token = "0x6001B23")]
	[Address(RVA = "0x414150", Offset = "0x414150", VA = "0x414150")]
	public void SetVelocity(float velocity, float min, float max)
	{
	}

	[Token(Token = "0x6001B24")]
	[Address(RVA = "0x41468C", Offset = "0x41468C", VA = "0x41468C")]
	public float GetVelocity()
	{
		return default;
	}

	[Token(Token = "0x6001B25")]
	[Address(RVA = "0x414694", Offset = "0x414694", VA = "0x414694")]
	public float GetMarqueePos()
	{
		return default;
	}

	[Token(Token = "0x6001B26")]
	[Address(RVA = "0x41469C", Offset = "0x41469C", VA = "0x41469C")]
	public float GetMarqueeMaxPos()
	{
		return default;
	}

	[Token(Token = "0x6001B27")]
	[Address(RVA = "0x4146A4", Offset = "0x4146A4", VA = "0x4146A4")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001B28")]
	[Address(RVA = "0x4146C0", Offset = "0x4146C0", VA = "0x4146C0")]
	public void SetMarquee(float min, float max, float spacing)
	{
	}

	[Token(Token = "0x6001B29")]
	[Address(RVA = "0x4146D0", Offset = "0x4146D0", VA = "0x4146D0")]
	public void Play(float velocity, float acceleration, int dest)
	{
	}

	[Token(Token = "0x6001B2A")]
	[Address(RVA = "0x4146E8", Offset = "0x4146E8", VA = "0x4146E8")]
	public void Stop()
	{
	}

	[Token(Token = "0x6001B2B")]
	[Address(RVA = "0x414700", Offset = "0x414700", VA = "0x414700", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001B2C")]
	[Address(RVA = "0x414C78", Offset = "0x414C78", VA = "0x414C78", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B2D")]
	[Address(RVA = "0x414CB4", Offset = "0x414CB4", VA = "0x414CB4", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
