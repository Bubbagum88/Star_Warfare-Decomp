using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000043")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4F9C", Offset = "0x3C4F9C")]
public class UIDragCamera : IgnoreTimeScale
{
	[Token(Token = "0x4000142")]
	[FieldOffset(Offset = "0x20")]
	public UIDraggableCamera draggableCamera;

	[Token(Token = "0x4000143")]
	[FieldOffset(Offset = "0x24")]
	[HideInInspector]
	[SerializeField]
	private Component target;

	[Token(Token = "0x600011D")]
	[Address(RVA = "0x4A9884", Offset = "0x4A9884", VA = "0x4A9884")]
	public UIDragCamera()
	{
	}

	[Token(Token = "0x600011E")]
	[Address(RVA = "0x4A988C", Offset = "0x4A988C", VA = "0x4A988C")]
	private void Awake()
	{
	}

	[Token(Token = "0x600011F")]
	[Address(RVA = "0x4A9ADC", Offset = "0x4A9ADC", VA = "0x4A9ADC")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x6000120")]
	[Address(RVA = "0x4A9DDC", Offset = "0x4A9DDC", VA = "0x4A9DDC")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x6000121")]
	[Address(RVA = "0x4AA2D8", Offset = "0x4AA2D8", VA = "0x4AA2D8")]
	private void OnScroll(float delta)
	{
	}
}
