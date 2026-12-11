using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200003A")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4E00", Offset = "0x3C4E00")]
public class UIButtonScale : MonoBehaviour
{
	[Token(Token = "0x400010C")]
	[FieldOffset(Offset = "0xC")]
	public Transform tweenTarget;

	[Token(Token = "0x400010D")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 hover;

	[Token(Token = "0x400010E")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 pressed;

	[Token(Token = "0x400010F")]
	[FieldOffset(Offset = "0x28")]
	public float duration;

	[Token(Token = "0x4000110")]
	[FieldOffset(Offset = "0x2C")]
	private Vector3 mScale;

	[Token(Token = "0x4000111")]
	[FieldOffset(Offset = "0x38")]
	private bool mStarted;

	[Token(Token = "0x4000112")]
	[FieldOffset(Offset = "0x39")]
	private bool mHighlighted;

	[Token(Token = "0x60000F1")]
	[Address(RVA = "0x1AA768", Offset = "0x1AA768", VA = "0x1AA768")]
	public UIButtonScale()
	{
	}

	[Token(Token = "0x60000F2")]
	[Address(RVA = "0x1AA808", Offset = "0x1AA808", VA = "0x1AA808")]
	private void Start()
	{
	}

	[Token(Token = "0x60000F3")]
	[Address(RVA = "0x1AA900", Offset = "0x1AA900", VA = "0x1AA900")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000F4")]
	[Address(RVA = "0x1AAB28", Offset = "0x1AAB28", VA = "0x1AAB28")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60000F5")]
	[Address(RVA = "0x1AACA8", Offset = "0x1AACA8", VA = "0x1AACA8")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000F6")]
	[Address(RVA = "0x1AA9B4", Offset = "0x1AA9B4", VA = "0x1AA9B4")]
	private void OnHover(bool isOver)
	{
	}
}
