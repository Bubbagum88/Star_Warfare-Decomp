using System.Collections.Generic;
using UnityEngine;

public class UIDragGrid : UIPanelX, UIHandler
{
	public enum Command
	{
		DragBegin,
		DragMove,
		DragEnd,
		DragExchange,
		DragOutSide
	}

	public class UIDragIcon
	{
		public UIMove m_UIMove;

		public UIImage m_Image;

		public UIImage m_Shadow;

		public UIImage m_Background;

		public bool m_draging;

		public Rect m_rect;

		public UINumeric m_num;

		public void Destory()
		{
		}
	}

	protected List<UIDragIcon> m_dragIcons;

	protected int m_GridCount;

	protected Rect m_IconRect;

	public UIImage m_Selected;

	public List<UIDragIcon> GetElements()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public UIDragIcon AddGrid(UnitUI ui, int frame, int module)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public UIDragIcon AddGrid(UnitUI ui, int frame, byte[] module)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddShadow(int gridID, UnitUI ui, int frame, int module)
	{
	}

	public void AddNum(int gridID, UnitUI ui, int frame, int num)
	{
	}

	public void SetSelected(UnitUI ui, int frame, int module)
	{
	}

	public void SetGridTexturePosition(int fromID, int toID)
	{
	}

	public void HideGridTexture(int gridID)
	{
	}

	public void SetGridTexture(int gridID, UnitUI ui, int frame, int module)
	{
	}

	public void SetGridTexture(int gridID, float factory)
	{
	}

	public void ClearGridTexture(int gridID)
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public new void Clear()
	{
	}
}
