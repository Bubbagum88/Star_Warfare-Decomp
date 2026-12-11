using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200041E")]
public class UIProps : UIPanelX, UIHandler
{
	[Token(Token = "0x200041F")]
	public enum Command
	{
		[Token(Token = "0x4001BBC")]
		Hide,
		[Token(Token = "0x4001BBD")]
		Click,
		[Token(Token = "0x4001BBE")]
		SelectIndex
	}

	[Token(Token = "0x2000420")]
	public class UIPropsIcon : UIPanelX
	{
		[Token(Token = "0x4001BBF")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001BC0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_propsIcon;

		[Token(Token = "0x4001BC1")]
		[FieldOffset(Offset = "0x44")]
		protected int m_TouchFingerId;

		[Token(Token = "0x17000255")]
		public new Rect Rect
		{
			[Token(Token = "0x6001B76")]
			[Address(RVA = "0x4214A0", Offset = "0x4214A0", VA = "0x4214A0")]
			get
			{
				return default;
			}
			[Token(Token = "0x6001B77")]
			[Address(RVA = "0x4214B4", Offset = "0x4214B4", VA = "0x4214B4")]
			set
			{
			}
		}

		[Token(Token = "0x6001B72")]
		[Address(RVA = "0x421F2C", Offset = "0x421F2C", VA = "0x421F2C")]
		public UIPropsIcon()
		{
		}

		[Token(Token = "0x6001B73")]
		[Address(RVA = "0x421F38", Offset = "0x421F38", VA = "0x421F38", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001B74")]
		[Address(RVA = "0x421F90", Offset = "0x421F90", VA = "0x421F90", Slot = "7")]
		public override void Destory()
		{
		}

		[Token(Token = "0x6001B75")]
		[Address(RVA = "0x4205CC", Offset = "0x4205CC", VA = "0x4205CC")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001B78")]
		[Address(RVA = "0x421FDC", Offset = "0x421FDC", VA = "0x421FDC")]
		public new void SetClip(Rect clip_rect)
		{
		}

		[Token(Token = "0x6001B79")]
		[Address(RVA = "0x422058", Offset = "0x422058", VA = "0x422058", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001B7A")]
		[Address(RVA = "0x421C68", Offset = "0x421C68", VA = "0x421C68")]
		public bool TouchActive(UITouchInner touch, Rect active)
		{
			return default;
		}
	}

	[Token(Token = "0x4001BB0")]
	[FieldOffset(Offset = "0x3C")]
	public List<UIPropsIcon> m_propsLst;

	[Token(Token = "0x4001BB1")]
	[FieldOffset(Offset = "0x40")]
	public byte m_state;

	[Token(Token = "0x4001BB2")]
	public const byte STATE_WORKABLE = 0;

	[Token(Token = "0x4001BB3")]
	public const byte STATE_STRETCHING = 1;

	[Token(Token = "0x4001BB4")]
	public const byte STATE_RETRACTING = 2;

	[Token(Token = "0x4001BB5")]
	public const byte STATE_UNWORKABLE = 3;

	[Token(Token = "0x4001BB6")]
	[FieldOffset(Offset = "0x44")]
	protected int m_IconWidth;

	[Token(Token = "0x4001BB7")]
	[FieldOffset(Offset = "0x48")]
	protected int m_IconHeight;

	[Token(Token = "0x4001BB8")]
	[FieldOffset(Offset = "0x4C")]
	private Rect m_activeRect;

	[Token(Token = "0x4001BB9")]
	[FieldOffset(Offset = "0x60")]
	private DateTime time;

	[Token(Token = "0x4001BBA")]
	[FieldOffset(Offset = "0x70")]
	private float m_idleTimer;

	[Token(Token = "0x6001B62")]
	[Address(RVA = "0x41FFF4", Offset = "0x41FFF4", VA = "0x41FFF4")]
	public UIProps()
	{
	}

	[Token(Token = "0x6001B63")]
	[Address(RVA = "0x420088", Offset = "0x420088", VA = "0x420088")]
	public void CreateBG(UnitUI ui)
	{
	}

	[Token(Token = "0x6001B64")]
	[Address(RVA = "0x420298", Offset = "0x420298", VA = "0x420298")]
	public void CreateBGForIPad(UnitUI ui)
	{
	}

	[Token(Token = "0x6001B65")]
	[Address(RVA = "0x4204A0", Offset = "0x4204A0", VA = "0x4204A0")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001B66")]
	[Address(RVA = "0x420290", Offset = "0x420290", VA = "0x420290")]
	public void SetState(byte state)
	{
	}

	[Token(Token = "0x6001B67")]
	[Address(RVA = "0x420538", Offset = "0x420538", VA = "0x420538", Slot = "17")]
	public virtual void Add(UIPropsIcon control)
	{
	}

	[Token(Token = "0x6001B68")]
	[Address(RVA = "0x420630", Offset = "0x420630", VA = "0x420630", Slot = "14")]
	public override void Show()
	{
	}

	[Token(Token = "0x6001B69")]
	[Address(RVA = "0x42065C", Offset = "0x42065C", VA = "0x42065C", Slot = "13")]
	public override void Hide()
	{
	}

	[Token(Token = "0x6001B6A")]
	[Address(RVA = "0x420688", Offset = "0x420688", VA = "0x420688", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001B6B")]
	[Address(RVA = "0x4207D8", Offset = "0x4207D8", VA = "0x4207D8", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001B6C")]
	[Address(RVA = "0x42093C", Offset = "0x42093C", VA = "0x42093C", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001B6D")]
	[Address(RVA = "0x421540", Offset = "0x421540", VA = "0x421540")]
	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001B6E")]
	[Address(RVA = "0x42172C", Offset = "0x42172C", VA = "0x42172C")]
	public void ClearGridTexture(int gridID)
	{
	}

	[Token(Token = "0x6001B6F")]
	[Address(RVA = "0x4218FC", Offset = "0x4218FC", VA = "0x4218FC")]
	public void SetIdleTimer(float timer)
	{
	}

	[Token(Token = "0x6001B70")]
	[Address(RVA = "0x421904", Offset = "0x421904", VA = "0x421904", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B71")]
	[Address(RVA = "0x421D58", Offset = "0x421D58", VA = "0x421D58", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
