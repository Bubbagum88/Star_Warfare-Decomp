using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIListPlayer : UIPanelX, UIHandler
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
	public class UIPlayerIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_rankIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public string m_userName;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public Rect m_userNamePos;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public UIImage m_flagIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x5C")]
		protected int m_TouchFingerId;

		[Token(Token = "0x1B1C")]
		[Address(RVA = "0x27A500", Offset = "0x27A500", VA = "0x27E500")]
		public UIPlayerIcon()
		{
		}

		[Token(Token = "0x1B1D")]
		[Address(RVA = "0x27A578", Offset = "0x27A578", VA = "0x27E578", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1B1E")]
		[Address(RVA = "0x27A5C4", Offset = "0x27A5C4", VA = "0x27E5C4")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x1B1F")]
		[Address(RVA = "0x27A604", Offset = "0x27A604", VA = "0x27E604", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x1B20")]
		[Address(RVA = "0x27A6D4", Offset = "0x27A6D4", VA = "0x27E6D4", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public byte m_selectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public List<UIPlayerIcon> m_playerLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_decorate;

	[Token(Token = "0x1B10")]
	[Address(RVA = "0x27A724", Offset = "0x27A724", VA = "0x27E724")]
	public UIListPlayer()
	{
	}

	[Token(Token = "0x1B11")]
	[Address(RVA = "0x27A7A4", Offset = "0x27A7A4", VA = "0x27E7A4")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x1B12")]
	[Address(RVA = "0x27A81C", Offset = "0x27A81C", VA = "0x27E81C", Slot = "17")]
	public virtual void Add(UIPlayerIcon player)
	{
	}

	[Token(Token = "0x1B13")]
	[Address(RVA = "0x27A850", Offset = "0x27A850", VA = "0x27E850")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1B14")]
	[Address(RVA = "0x27A874", Offset = "0x27A874", VA = "0x27E874")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x1B15")]
	[Address(RVA = "0x27A87C", Offset = "0x27A87C", VA = "0x27E87C")]
	public void SetPlayerTexture(int listID, UnitUI ui, RoomPlayer player)
	{
	}

	[Token(Token = "0x1B16")]
	[Address(RVA = "0x27B01C", Offset = "0x27B01C", VA = "0x27F01C")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x1B17")]
	[Address(RVA = "0x27B054", Offset = "0x27B054", VA = "0x27F054", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B18")]
	[Address(RVA = "0x27B0D4", Offset = "0x27B0D4", VA = "0x27F0D4", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B19")]
	[Address(RVA = "0x27B364", Offset = "0x27B364", VA = "0x27F364", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x1B1A")]
	[Address(RVA = "0x27B368", Offset = "0x27B368", VA = "0x27F368", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1B1B")]
	[Address(RVA = "0x27B694", Offset = "0x27B694", VA = "0x27F694", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
