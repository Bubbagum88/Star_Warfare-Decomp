using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIProps : UIPanelX, UIHandler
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
	public class UIPropsIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_propsIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		protected int m_TouchFingerId;

		[Token(Token = "0x0")]
		public new Rect Rect
		{
			[Token(Token = "0x1B91")]
			[Address(RVA = "0x86C60", Offset = "0x86C60", VA = "0x8AC60")]
			get
			{
				return default;
			}
			[Token(Token = "0x1B92")]
			[Address(RVA = "0x86C6C", Offset = "0x86C6C", VA = "0x8AC6C")]
			set
			{
			}
		}

		[Token(Token = "0x1B8D")]
		[Address(RVA = "0x86BB0", Offset = "0x86BB0", VA = "0x8ABB0")]
		public UIPropsIcon()
		{
		}

		[Token(Token = "0x1B8E")]
		[Address(RVA = "0x86BBC", Offset = "0x86BBC", VA = "0x8ABBC", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1B8F")]
		[Address(RVA = "0x86BF4", Offset = "0x86BF4", VA = "0x8ABF4", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x1B90")]
		[Address(RVA = "0x86C2C", Offset = "0x86C2C", VA = "0x8AC2C")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1B93")]
		[Address(RVA = "0x86CC4", Offset = "0x86CC4", VA = "0x8ACC4")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x1B94")]
		[Address(RVA = "0x86D10", Offset = "0x86D10", VA = "0x8AD10", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1B95")]
		[Address(RVA = "0x86DC8", Offset = "0x86DC8", VA = "0x8ADC8")]
		public bool TouchActive(UITouchInner touch, Rect active)
		{
			return default;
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
	public List<UIPropsIcon> m_propsLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public byte m_state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected int m_IconWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected int m_IconHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private Rect m_activeRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private float m_idleTimer;

	[Token(Token = "0x1B7D")]
	[Address(RVA = "0x86E80", Offset = "0x86E80", VA = "0x8AE80")]
	public UIProps()
	{
	}

	[Token(Token = "0x1B7E")]
	[Address(RVA = "0x86F04", Offset = "0x86F04", VA = "0x8AF04")]
	public void CreateBG(UnitUI ui)
	{
	}

	[Token(Token = "0x1B7F")]
	[Address(RVA = "0x87098", Offset = "0x87098", VA = "0x8B098")]
	public void CreateBGForIPad(UnitUI ui)
	{
	}

	[Token(Token = "0x1B80")]
	[Address(RVA = "0x87224", Offset = "0x87224", VA = "0x8B224")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1B81")]
	[Address(RVA = "0x87090", Offset = "0x87090", VA = "0x8B090")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x1B82")]
	[Address(RVA = "0x87250", Offset = "0x87250", VA = "0x8B250", Slot = "17")]
	public virtual void Add(UIPropsIcon control)
	{
	}

	[Token(Token = "0x1B83")]
	[Address(RVA = "0x87284", Offset = "0x87284", VA = "0x8B284", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x1B84")]
	[Address(RVA = "0x872A0", Offset = "0x872A0", VA = "0x8B2A0", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x1B85")]
	[Address(RVA = "0x872BC", Offset = "0x872BC", VA = "0x8B2BC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B86")]
	[Address(RVA = "0x87524", Offset = "0x87524", VA = "0x8B524", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B87")]
	[Address(RVA = "0x87790", Offset = "0x87790", VA = "0x8B790", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1B88")]
	[Address(RVA = "0x88288", Offset = "0x88288", VA = "0x8C288")]
	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1B89")]
	[Address(RVA = "0x88360", Offset = "0x88360", VA = "0x8C360")]
	public void ClearGridTexture(int gridID)
	{
	}

	[Token(Token = "0x1B8A")]
	[Address(RVA = "0x8842C", Offset = "0x8842C", VA = "0x8C42C")]
	public void SetIdleTimer(float timer)
	{
	}

	[Token(Token = "0x1B8B")]
	[Address(RVA = "0x88430", Offset = "0x88430", VA = "0x8C430", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1B8C")]
	[Address(RVA = "0x88840", Offset = "0x88840", VA = "0x8C840", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
