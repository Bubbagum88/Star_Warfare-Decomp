using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200040C")]
public class UIDragGrid : UIPanelX, UIHandler
{
	[Token(Token = "0x200040D")]
	public enum Command
	{
		[Token(Token = "0x4001B46")]
		DragBegin,
		[Token(Token = "0x4001B47")]
		DragMove,
		[Token(Token = "0x4001B48")]
		DragEnd,
		[Token(Token = "0x4001B49")]
		DragExchange,
		[Token(Token = "0x4001B4A")]
		DragOutSide
	}

	[Token(Token = "0x200040E")]
	public class UIDragIcon
	{
		[Token(Token = "0x4001B4B")]
		[FieldOffset(Offset = "0x8")]
		public UIMove m_UIMove;

		[Token(Token = "0x4001B4C")]
		[FieldOffset(Offset = "0xC")]
		public UIImage m_Image;

		[Token(Token = "0x4001B4D")]
		[FieldOffset(Offset = "0x10")]
		public UIImage m_Shadow;

		[Token(Token = "0x4001B4E")]
		[FieldOffset(Offset = "0x14")]
		public UIImage m_Background;

		[Token(Token = "0x4001B4F")]
		[FieldOffset(Offset = "0x18")]
		public bool m_draging;

		[Token(Token = "0x4001B50")]
		[FieldOffset(Offset = "0x1C")]
		public Rect m_rect;

		[Token(Token = "0x4001B51")]
		[FieldOffset(Offset = "0x2C")]
		public UINumeric m_num;

		[Token(Token = "0x6001AEA")]
		[Address(RVA = "0x4AF02C", Offset = "0x4AF02C", VA = "0x4AF02C")]
		public UIDragIcon()
		{
		}

		[Token(Token = "0x6001AEB")]
		[Address(RVA = "0x4B0858", Offset = "0x4B0858", VA = "0x4B0858")]
		public void Destory()
		{
		}
	}

	[Token(Token = "0x4001B41")]
	[FieldOffset(Offset = "0x3C")]
	protected List<UIDragIcon> m_dragIcons;

	[Token(Token = "0x4001B42")]
	[FieldOffset(Offset = "0x40")]
	protected int m_GridCount;

	[Token(Token = "0x4001B43")]
	[FieldOffset(Offset = "0x44")]
	protected Rect m_IconRect;

	[Token(Token = "0x4001B44")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_Selected;

	[Token(Token = "0x6001ADA")]
	[Address(RVA = "0x4AEC04", Offset = "0x4AEC04", VA = "0x4AEC04")]
	public UIDragGrid()
	{
	}

	[Token(Token = "0x6001ADB")]
	[Address(RVA = "0x4AECA0", Offset = "0x4AECA0", VA = "0x4AECA0")]
	public List<UIDragIcon> GetElements()
	{
		return null;
	}

	[Token(Token = "0x6001ADC")]
	[Address(RVA = "0x4AECA8", Offset = "0x4AECA8", VA = "0x4AECA8")]
	public UIDragIcon AddGrid(UnitUI ui, int frame, int module)
	{
		return null;
	}

	[Token(Token = "0x6001ADD")]
	[Address(RVA = "0x4AF034", Offset = "0x4AF034", VA = "0x4AF034")]
	public UIDragIcon AddGrid(UnitUI ui, int frame, byte[] module)
	{
		return null;
	}

	[Token(Token = "0x6001ADE")]
	[Address(RVA = "0x4AF3B8", Offset = "0x4AF3B8", VA = "0x4AF3B8")]
	public void AddShadow(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001ADF")]
	[Address(RVA = "0x4AF5F8", Offset = "0x4AF5F8", VA = "0x4AF5F8")]
	public void AddNum(int gridID, UnitUI ui, int frame, int num)
	{
	}

	[Token(Token = "0x6001AE0")]
	[Address(RVA = "0x4AF960", Offset = "0x4AF960", VA = "0x4AF960")]
	public void SetSelected(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001AE1")]
	[Address(RVA = "0x4AFA50", Offset = "0x4AFA50", VA = "0x4AFA50")]
	public void SetGridTexturePosition(int fromID, int toID)
	{
	}

	[Token(Token = "0x6001AE2")]
	[Address(RVA = "0x4AFB70", Offset = "0x4AFB70", VA = "0x4AFB70")]
	public void HideGridTexture(int gridID)
	{
	}

	[Token(Token = "0x6001AE3")]
	[Address(RVA = "0x4AFC14", Offset = "0x4AFC14", VA = "0x4AFC14")]
	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6001AE4")]
	[Address(RVA = "0x4AFEA0", Offset = "0x4AFEA0", VA = "0x4AFEA0")]
	public void SetGridTexture(int gridID, float factory)
	{
	}

	[Token(Token = "0x6001AE5")]
	[Address(RVA = "0x4B0028", Offset = "0x4B0028", VA = "0x4B0028")]
	public void ClearGridTexture(int gridID)
	{
	}

	[Token(Token = "0x6001AE6")]
	[Address(RVA = "0x4B01F0", Offset = "0x4B01F0", VA = "0x4B01F0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6001AE7")]
	[Address(RVA = "0x4B06FC", Offset = "0x4B06FC", VA = "0x4B06FC", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6001AE8")]
	[Address(RVA = "0x4B08D8", Offset = "0x4B08D8", VA = "0x4B08D8", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001AE9")]
	[Address(RVA = "0x4B1204", Offset = "0x4B1204", VA = "0x4B1204")]
	public new void Clear()
	{
	}
}
