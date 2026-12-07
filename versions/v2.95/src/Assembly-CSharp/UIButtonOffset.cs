using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonOffset : MonoBehaviour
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
	private Vector3 mPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D")]
	private bool mHighlighted;

	[Token(Token = "0x28")]
	[Address(RVA = "0x2AB64", Offset = "0x2AB64", VA = "0x2EB64")]
	public UIButtonOffset()
	{
	}

	[Token(Token = "0x29")]
	[Address(RVA = "0x2ABBC", Offset = "0x2ABBC", VA = "0x2EBBC")]
	private void Start()
	{
	}

	[Token(Token = "0x2A")]
	[Address(RVA = "0x2AC10", Offset = "0x2AC10", VA = "0x2EC10")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x2B")]
	[Address(RVA = "0x2AD3C", Offset = "0x2AD3C", VA = "0x2ED3C")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x2C")]
	[Address(RVA = "0x2ADFC", Offset = "0x2ADFC", VA = "0x2EDFC")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x2D")]
	[Address(RVA = "0x2AC90", Offset = "0x2AC90", VA = "0x2EC90")]
	private void OnHover(bool isOver)
	{
	}
}
