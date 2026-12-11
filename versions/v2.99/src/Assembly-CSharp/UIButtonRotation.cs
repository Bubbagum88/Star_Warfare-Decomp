using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000039")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4DCC", Offset = "0x3C4DCC")]
public class UIButtonRotation : MonoBehaviour
{
	[Token(Token = "0x4000105")]
	[FieldOffset(Offset = "0xC")]
	public Transform tweenTarget;

	[Token(Token = "0x4000106")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 hover;

	[Token(Token = "0x4000107")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 pressed;

	[Token(Token = "0x4000108")]
	[FieldOffset(Offset = "0x28")]
	public float duration;

	[Token(Token = "0x4000109")]
	[FieldOffset(Offset = "0x2C")]
	private Quaternion mRot;

	[Token(Token = "0x400010A")]
	[FieldOffset(Offset = "0x3C")]
	private bool mStarted;

	[Token(Token = "0x400010B")]
	[FieldOffset(Offset = "0x3D")]
	private bool mHighlighted;

	[Token(Token = "0x60000EB")]
	[Address(RVA = "0x1A9F30", Offset = "0x1A9F30", VA = "0x1A9F30")]
	public UIButtonRotation()
	{
	}

	[Token(Token = "0x60000EC")]
	[Address(RVA = "0x1AA000", Offset = "0x1AA000", VA = "0x1AA000")]
	private void Start()
	{
	}

	[Token(Token = "0x60000ED")]
	[Address(RVA = "0x1AA0F8", Offset = "0x1AA0F8", VA = "0x1AA0F8")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000EE")]
	[Address(RVA = "0x1AA338", Offset = "0x1AA338", VA = "0x1AA338")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60000EF")]
	[Address(RVA = "0x1AA4C0", Offset = "0x1AA4C0", VA = "0x1AA4C0")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000F0")]
	[Address(RVA = "0x1AA1AC", Offset = "0x1AA1AC", VA = "0x1AA1AC")]
	private void OnHover(bool isOver)
	{
	}
}
