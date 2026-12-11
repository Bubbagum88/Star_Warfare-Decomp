using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000124")]
public class UIZoom : UIControl
{
	[Token(Token = "0x2000125")]
	public enum Command
	{
		[Token(Token = "0x40006E6")]
		Begin,
		[Token(Token = "0x40006E7")]
		Zoom,
		[Token(Token = "0x40006E8")]
		End
	}

	[Token(Token = "0x2000126")]
	protected struct TouchInfo
	{
		[Token(Token = "0x40006E9")]
		[FieldOffset(Offset = "0x0")]
		public int FingerId;

		[Token(Token = "0x40006EA")]
		[FieldOffset(Offset = "0x4")]
		public Vector2 TouchPosition;
	}

	[Token(Token = "0x40006E1")]
	[FieldOffset(Offset = "0x34")]
	protected TouchInfo[] m_TouchInfo;

	[Token(Token = "0x40006E2")]
	[FieldOffset(Offset = "0x38")]
	protected int m_FingerIndex;

	[Token(Token = "0x40006E3")]
	[FieldOffset(Offset = "0x3C")]
	protected float m_Distance;

	[Token(Token = "0x40006E4")]
	[FieldOffset(Offset = "0x40")]
	protected bool m_Zoom;

	[Token(Token = "0x6000830")]
	[Address(RVA = "0x2AFCF0", Offset = "0x2AFCF0", VA = "0x2AFCF0")]
	public UIZoom()
	{
	}

	[Token(Token = "0x6000831")]
	[Address(RVA = "0x2AFDE0", Offset = "0x2AFDE0", VA = "0x2AFDE0", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
