using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200011A")]
public class UITab : UIControlVisible
{
	[Token(Token = "0x200011B")]
	public enum State
	{
		[Token(Token = "0x40006CC")]
		Normal,
		[Token(Token = "0x40006CD")]
		Selected
	}

	[Token(Token = "0x200011C")]
	public enum Command
	{
		[Token(Token = "0x40006CF")]
		Click
	}

	[Token(Token = "0x40006C9")]
	[FieldOffset(Offset = "0x38")]
	protected State m_State;

	[Token(Token = "0x40006CA")]
	[FieldOffset(Offset = "0x3C")]
	protected int m_TouchFingerId;

	[Token(Token = "0x17000148")]
	public new Rect Rect
	{
		[Token(Token = "0x60007FB")]
		[Address(RVA = "0x520330", Offset = "0x520330", VA = "0x520330")]
		get
		{
			return default;
		}
		[Token(Token = "0x60007FC")]
		[Address(RVA = "0x520344", Offset = "0x520344", VA = "0x520344")]
		set
		{
		}
	}

	[Token(Token = "0x60007E9")]
	[Address(RVA = "0x51FDA4", Offset = "0x51FDA4", VA = "0x51FDA4")]
	public UITab()
	{
	}

	[Token(Token = "0x60007EA")]
	[Address(RVA = "0x51FDE0", Offset = "0x51FDE0", VA = "0x51FDE0")]
	public Rect GetObjectRect(State state)
	{
		return default;
	}

	[Token(Token = "0x60007EB")]
	[Address(RVA = "0x51FDF4", Offset = "0x51FDF4", VA = "0x51FDF4")]
	public void AddObject(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x60007EC")]
	[Address(RVA = "0x51FE18", Offset = "0x51FE18", VA = "0x51FE18")]
	public void AddObject(State state, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x60007ED")]
	[Address(RVA = "0x51FE44", Offset = "0x51FE44", VA = "0x51FE44")]
	public void AddObject(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x60007EE")]
	[Address(RVA = "0x51FE68", Offset = "0x51FE68", VA = "0x51FE68")]
	public void AddObject(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x60007EF")]
	[Address(RVA = "0x51FE88", Offset = "0x51FE88", VA = "0x51FE88")]
	public void SetTexture(State state, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x60007F0")]
	[Address(RVA = "0x51FEAC", Offset = "0x51FEAC", VA = "0x51FEAC")]
	public void SetTexture(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x60007F1")]
	[Address(RVA = "0x51FED0", Offset = "0x51FED0", VA = "0x51FED0")]
	public void SetTexture(State state, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x60007F2")]
	[Address(RVA = "0x51FEF0", Offset = "0x51FEF0", VA = "0x51FEF0")]
	public void SetColor(State state, Color color)
	{
	}

	[Token(Token = "0x60007F3")]
	[Address(RVA = "0x51FF1C", Offset = "0x51FF1C", VA = "0x51FF1C")]
	public void SetSize(State state, Vector2 size)
	{
	}

	[Token(Token = "0x60007F4")]
	[Address(RVA = "0x51FF3C", Offset = "0x51FF3C", VA = "0x51FF3C")]
	public Vector2 GetSize(State state)
	{
		return default;
	}

	[Token(Token = "0x60007F5")]
	[Address(RVA = "0x51FF50", Offset = "0x51FF50", VA = "0x51FF50")]
	public void SetRotate(float rotate)
	{
	}

	[Token(Token = "0x60007F6")]
	[Address(RVA = "0x51FF88", Offset = "0x51FF88", VA = "0x51FF88")]
	public float GetRotate()
	{
		return default;
	}

	[Token(Token = "0x60007F7")]
	[Address(RVA = "0x51FF94", Offset = "0x51FF94", VA = "0x51FF94")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x60007F8")]
	[Address(RVA = "0x50E500", Offset = "0x50E500", VA = "0x50E500")]
	public void SetState(State state)
	{
	}

	[Token(Token = "0x60007F9")]
	[Address(RVA = "0x51FFB8", Offset = "0x51FFB8", VA = "0x51FFB8", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x60007FA")]
	[Address(RVA = "0x520238", Offset = "0x520238", VA = "0x520238", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x60007FD")]
	[Address(RVA = "0x51FFDC", Offset = "0x51FFDC", VA = "0x51FFDC")]
	public void DrawSpriteSet(int index)
	{
	}

	[Token(Token = "0x60007FE")]
	[Address(RVA = "0x520434", Offset = "0x520434", VA = "0x520434", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
