using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDragGrid : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		DragBegin,
		[Token(Token = "0x0")]
		DragMove,
		[Token(Token = "0x0")]
		DragEnd,
		[Token(Token = "0x0")]
		DragExchange,
		[Token(Token = "0x0")]
		DragOutSide
	}

	[Token(Token = "0x0")]
	public class UIDragIcon
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public UIMove m_UIMove;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public UIImage m_Image;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public UIImage m_Shadow;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public UIImage m_Background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public bool m_draging;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		public Rect m_rect;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		public UINumeric m_num;

		[Token(Token = "0x1B05")]
		[Address(RVA = "0x277F68", Offset = "0x277F68", VA = "0x27BF68")]
		public UIDragIcon()
		{
		}

		[Token(Token = "0x1B06")]
		[Address(RVA = "0x277F70", Offset = "0x277F70", VA = "0x27BF70")]
		public void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected List<UIDragIcon> m_dragIcons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected int m_GridCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Rect m_IconRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public UIImage m_Selected;

	[Token(Token = "0x1AF5")]
	[Address(RVA = "0x277FCC", Offset = "0x277FCC", VA = "0x27BFCC")]
	public UIDragGrid()
	{
	}

	[Token(Token = "0x1AF6")]
	[Address(RVA = "0x278054", Offset = "0x278054", VA = "0x27C054")]
	public List<UIDragIcon> GetElements()
	{
		return null;
	}

	[Token(Token = "0x1AF7")]
	[Address(RVA = "0x278058", Offset = "0x278058", VA = "0x27C058")]
	public UIDragIcon AddGrid(UnitUI ui, int frame, int module)
	{
		return null;
	}

	[Token(Token = "0x1AF8")]
	[Address(RVA = "0x27823C", Offset = "0x27823C", VA = "0x27C23C")]
	public UIDragIcon AddGrid(UnitUI ui, int frame, byte[] module)
	{
		return null;
	}

	[Token(Token = "0x1AF9")]
	[Address(RVA = "0x278420", Offset = "0x278420", VA = "0x27C420")]
	public void AddShadow(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AFA")]
	[Address(RVA = "0x278558", Offset = "0x278558", VA = "0x27C558")]
	public void AddNum(int gridID, UnitUI ui, int frame, int num)
	{
	}

	[Token(Token = "0x1AFB")]
	[Address(RVA = "0x27878C", Offset = "0x27878C", VA = "0x27C78C")]
	public void SetSelected(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AFC")]
	[Address(RVA = "0x278834", Offset = "0x278834", VA = "0x27C834")]
	public void SetGridTexturePosition(int fromID, int toID)
	{
	}

	[Token(Token = "0x1AFD")]
	[Address(RVA = "0x2788B0", Offset = "0x2788B0", VA = "0x27C8B0")]
	public void HideGridTexture(int gridID)
	{
	}

	[Token(Token = "0x1AFE")]
	[Address(RVA = "0x2788E8", Offset = "0x2788E8", VA = "0x27C8E8")]
	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x1AFF")]
	[Address(RVA = "0x278A18", Offset = "0x278A18", VA = "0x27CA18")]
	public void SetGridTexture(int gridID, float factory)
	{
	}

	[Token(Token = "0x1B00")]
	[Address(RVA = "0x278AE8", Offset = "0x278AE8", VA = "0x27CAE8")]
	public void ClearGridTexture(int gridID)
	{
	}

	[Token(Token = "0x1B01")]
	[Address(RVA = "0x278BB4", Offset = "0x278BB4", VA = "0x27CBB4", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x1B02")]
	[Address(RVA = "0x279240", Offset = "0x279240", VA = "0x27D240", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x1B03")]
	[Address(RVA = "0x27949C", Offset = "0x27949C", VA = "0x27D49C", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1B04")]
	[Address(RVA = "0x279914", Offset = "0x279914", VA = "0x27D914")]
	public new void Clear()
	{
	}
}
