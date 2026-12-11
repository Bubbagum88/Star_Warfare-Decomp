using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000411")]
public class UIListPlayer : UIPanelX, UIHandler
{
	[Token(Token = "0x2000412")]
	public enum Command
	{
		[Token(Token = "0x4001B69")]
		Click,
		[Token(Token = "0x4001B6A")]
		SelectIndex
	}

	[Token(Token = "0x2000413")]
	public class UIPlayerIcon : UIPanelX
	{
		[Token(Token = "0x4001B6B")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001B6C")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_rankIcon;

		[Token(Token = "0x4001B6D")]
		[FieldOffset(Offset = "0x44")]
		public string m_userName;

		[Token(Token = "0x4001B6E")]
		[FieldOffset(Offset = "0x48")]
		public Rect m_userNamePos;

		[Token(Token = "0x4001B6F")]
		[FieldOffset(Offset = "0x58")]
		public UIImage m_flagIcon;

		[Token(Token = "0x4001B70")]
		[FieldOffset(Offset = "0x5C")]
		protected int m_TouchFingerId;

		[Token(Token = "0x6001B01")]
		[Address(RVA = "0x40BD14", Offset = "0x40BD14", VA = "0x40BD14")]
		public UIPlayerIcon()
		{
		}

		[Token(Token = "0x6001B02")]
		[Address(RVA = "0x40BDB8", Offset = "0x40BDB8", VA = "0x40BDB8", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001B03")]
		[Address(RVA = "0x40A00C", Offset = "0x40A00C", VA = "0x40A00C")]
		public void SetParentEx(UIContainer parent)
		{
		}

		[Token(Token = "0x6001B04")]
		[Address(RVA = "0x40BE34", Offset = "0x40BE34", VA = "0x40BE34", Slot = "8")]
		public override bool HandleInput(UITouchInner touch)
		{
			return default;
		}

		[Token(Token = "0x6001B05")]
		[Address(RVA = "0x40BFB4", Offset = "0x40BFB4", VA = "0x40BFB4", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001B64")]
	[FieldOffset(Offset = "0x3C")]
	public Rect m_showRect;

	[Token(Token = "0x4001B65")]
	[FieldOffset(Offset = "0x4C")]
	public byte m_selectIndex;

	[Token(Token = "0x4001B66")]
	[FieldOffset(Offset = "0x50")]
	public List<UIPlayerIcon> m_playerLst;

	[Token(Token = "0x4001B67")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_decorate;

	[Token(Token = "0x6001AF5")]
	[Address(RVA = "0x409D74", Offset = "0x409D74", VA = "0x409D74")]
	public UIListPlayer()
	{
	}

	[Token(Token = "0x6001AF6")]
	[Address(RVA = "0x409E98", Offset = "0x409E98", VA = "0x409E98")]
	public void Create(UnitUI ui)
	{
	}

	[Token(Token = "0x6001AF7")]
	[Address(RVA = "0x409F78", Offset = "0x409F78", VA = "0x409F78", Slot = "17")]
	public virtual void Add(UIPlayerIcon player)
	{
	}

	[Token(Token = "0x6001AF8")]
	[Address(RVA = "0x40A090", Offset = "0x40A090", VA = "0x40A090")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001AF9")]
	[Address(RVA = "0x40A104", Offset = "0x40A104", VA = "0x40A104")]
	public void SetSelection(int index)
	{
	}

	[Token(Token = "0x6001AFA")]
	[Address(RVA = "0x40A10C", Offset = "0x40A10C", VA = "0x40A10C")]
	public void SetPlayerTexture(int listID, UnitUI ui, RoomPlayer player)
	{
	}

	[Token(Token = "0x6001AFB")]
	[Address(RVA = "0x40AEB0", Offset = "0x40AEB0", VA = "0x40AEB0")]
	public void SetClipRect(float x, float y, float width, float height)
	{
	}

	[Token(Token = "0x6001AFC")]
	[Address(RVA = "0x40AF00", Offset = "0x40AF00", VA = "0x40AF00", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001AFD")]
	[Address(RVA = "0x40B368", Offset = "0x40B368", VA = "0x40B368", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001AFE")]
	[Address(RVA = "0x40B818", Offset = "0x40B818", VA = "0x40B818", Slot = "6")]
	public override void Update()
	{
	}

	[Token(Token = "0x6001AFF")]
	[Address(RVA = "0x40B81C", Offset = "0x40B81C", VA = "0x40B81C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x6001B00")]
	[Address(RVA = "0x40BBF0", Offset = "0x40BBF0", VA = "0x40BBF0", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
