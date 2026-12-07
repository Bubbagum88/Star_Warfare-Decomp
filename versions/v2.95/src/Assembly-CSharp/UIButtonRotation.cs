using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonRotation : MonoBehaviour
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
	private Quaternion mRot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	private bool mHighlighted;

	[Token(Token = "0x38")]
	[Address(RVA = "0x2B76C", Offset = "0x2B76C", VA = "0x2F76C")]
	public UIButtonRotation()
	{
	}

	[Token(Token = "0x39")]
	[Address(RVA = "0x2B7B8", Offset = "0x2B7B8", VA = "0x2F7B8")]
	private void Start()
	{
	}

	[Token(Token = "0x3A")]
	[Address(RVA = "0x2B80C", Offset = "0x2B80C", VA = "0x2F80C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x3B")]
	[Address(RVA = "0x2B95C", Offset = "0x2B95C", VA = "0x2F95C")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x3C")]
	[Address(RVA = "0x2BA24", Offset = "0x2BA24", VA = "0x2FA24")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x3D")]
	[Address(RVA = "0x2B88C", Offset = "0x2B88C", VA = "0x2F88C")]
	private void OnHover(bool isOver)
	{
	}
}
