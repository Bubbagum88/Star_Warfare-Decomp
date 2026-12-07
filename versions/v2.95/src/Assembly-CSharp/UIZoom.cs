using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIZoom : UIControl
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Begin,
		[Token(Token = "0x0")]
		Zoom,
		[Token(Token = "0x0")]
		End
	}

	[Token(Token = "0x0")]
	protected struct TouchInfo
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		public int FingerId;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4")]
		public Vector2 TouchPosition;
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected TouchInfo[] m_TouchInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected int m_FingerIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected float m_Distance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Zoom;

	[Token(Token = "0x7CE")]
	[Address(RVA = "0xFBB48", Offset = "0xFBB48", VA = "0xFFB48")]
	public UIZoom()
	{
	}

	[Token(Token = "0x7CF")]
	[Address(RVA = "0xFBBE0", Offset = "0xFBBE0", VA = "0xFFBE0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
