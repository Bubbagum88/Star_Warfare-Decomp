using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonScale : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Transform tweenTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 hover;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 pressed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Vector3 mScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D")]
	private bool mHighlighted;

	[Token(Token = "0x3E")]
	[Address(RVA = "0x2BC6C", Offset = "0x2BC6C", VA = "0x2FC6C")]
	public UIButtonScale()
	{
	}

	[Token(Token = "0x3F")]
	[Address(RVA = "0x2BCD8", Offset = "0x2BCD8", VA = "0x2FCD8")]
	private void Start()
	{
	}

	[Token(Token = "0x40")]
	[Address(RVA = "0x2BD2C", Offset = "0x2BD2C", VA = "0x2FD2C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x41")]
	[Address(RVA = "0x2BE58", Offset = "0x2BE58", VA = "0x2FE58")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x42")]
	[Address(RVA = "0x2BF18", Offset = "0x2BF18", VA = "0x2FF18")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x43")]
	[Address(RVA = "0x2BDAC", Offset = "0x2BDAC", VA = "0x2FDAC")]
	private void OnHover(bool isOver)
	{
	}
}
