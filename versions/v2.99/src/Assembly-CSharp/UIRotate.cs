using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000127")]
public class UIRotate : UIControl
{
	[Token(Token = "0x2000128")]
	public enum Command
	{
		[Token(Token = "0x40006F1")]
		Begin,
		[Token(Token = "0x40006F2")]
		Rotate,
		[Token(Token = "0x40006F3")]
		End
	}

	[Token(Token = "0x40006EB")]
	[FieldOffset(Offset = "0x34")]
	protected int m_FingerId;

	[Token(Token = "0x40006EC")]
	[FieldOffset(Offset = "0x38")]
	protected float m_TouchDirection;

	[Token(Token = "0x40006ED")]
	[FieldOffset(Offset = "0x3C")]
	protected Vector2 m_Center;

	[Token(Token = "0x40006EE")]
	[FieldOffset(Offset = "0x44")]
	protected bool m_Rotate;

	[Token(Token = "0x40006EF")]
	[FieldOffset(Offset = "0x48")]
	protected float m_MinRotate;

	[Token(Token = "0x1700014D")]
	public new Rect Rect
	{
		[Token(Token = "0x6000833")]
		[Address(RVA = "0x4237CC", Offset = "0x4237CC", VA = "0x4237CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000834")]
		[Address(RVA = "0x4237E0", Offset = "0x4237E0", VA = "0x4237E0")]
		set
		{
		}
	}

	[Token(Token = "0x1700014E")]
	public float MinRotate
	{
		[Token(Token = "0x6000835")]
		[Address(RVA = "0x42388C", Offset = "0x42388C", VA = "0x42388C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000836")]
		[Address(RVA = "0x423894", Offset = "0x423894", VA = "0x423894")]
		set
		{
		}
	}

	[Token(Token = "0x6000832")]
	[Address(RVA = "0x42376C", Offset = "0x42376C", VA = "0x42376C")]
	public UIRotate()
	{
	}

	[Token(Token = "0x6000837")]
	[Address(RVA = "0x42389C", Offset = "0x42389C", VA = "0x42389C", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}
}
