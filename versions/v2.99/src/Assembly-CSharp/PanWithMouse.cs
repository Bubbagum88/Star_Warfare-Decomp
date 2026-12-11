using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000026")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4840", Offset = "0x3C4840")]
public class PanWithMouse : IgnoreTimeScale
{
	[Token(Token = "0x40000B0")]
	[FieldOffset(Offset = "0x20")]
	public Vector2 degrees;

	[Token(Token = "0x40000B1")]
	[FieldOffset(Offset = "0x28")]
	public float range;

	[Token(Token = "0x40000B2")]
	[FieldOffset(Offset = "0x2C")]
	private Transform mTrans;

	[Token(Token = "0x40000B3")]
	[FieldOffset(Offset = "0x30")]
	private Quaternion mStart;

	[Token(Token = "0x40000B4")]
	[FieldOffset(Offset = "0x40")]
	private Vector2 mRot;

	[Token(Token = "0x600009B")]
	[Address(RVA = "0x2F17B4", Offset = "0x2F17B4", VA = "0x2F17B4")]
	public PanWithMouse()
	{
	}

	[Token(Token = "0x600009C")]
	[Address(RVA = "0x2F1898", Offset = "0x2F1898", VA = "0x2F1898")]
	private void Start()
	{
	}

	[Token(Token = "0x600009D")]
	[Address(RVA = "0x2F18E8", Offset = "0x2F18E8", VA = "0x2F18E8")]
	private void Update()
	{
	}
}
