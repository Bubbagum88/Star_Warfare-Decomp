using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000037")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4D64", Offset = "0x3C4D64")]
public class UIButtonOffset : MonoBehaviour
{
	[Token(Token = "0x40000F1")]
	[FieldOffset(Offset = "0xC")]
	public Transform tweenTarget;

	[Token(Token = "0x40000F2")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 hover;

	[Token(Token = "0x40000F3")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 pressed;

	[Token(Token = "0x40000F4")]
	[FieldOffset(Offset = "0x28")]
	public float duration;

	[Token(Token = "0x40000F5")]
	[FieldOffset(Offset = "0x2C")]
	private Vector3 mPos;

	[Token(Token = "0x40000F6")]
	[FieldOffset(Offset = "0x38")]
	private bool mStarted;

	[Token(Token = "0x40000F7")]
	[FieldOffset(Offset = "0x39")]
	private bool mHighlighted;

	[Token(Token = "0x60000DB")]
	[Address(RVA = "0x1A9134", Offset = "0x1A9134", VA = "0x1A9134")]
	public UIButtonOffset()
	{
	}

	[Token(Token = "0x60000DC")]
	[Address(RVA = "0x1A9218", Offset = "0x1A9218", VA = "0x1A9218")]
	private void Start()
	{
	}

	[Token(Token = "0x60000DD")]
	[Address(RVA = "0x1A9310", Offset = "0x1A9310", VA = "0x1A9310")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000DE")]
	[Address(RVA = "0x1A9538", Offset = "0x1A9538", VA = "0x1A9538")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60000DF")]
	[Address(RVA = "0x1A96B8", Offset = "0x1A96B8", VA = "0x1A96B8")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000E0")]
	[Address(RVA = "0x1A93C4", Offset = "0x1A93C4", VA = "0x1A93C4")]
	private void OnHover(bool isOver)
	{
	}
}
