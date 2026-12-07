using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDragCamera : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public UIDraggableCamera draggableCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private Component target;

	[Token(Token = "0x6A")]
	[Address(RVA = "0x2DDDC", Offset = "0x2DDDC", VA = "0x31DDC")]
	public UIDragCamera()
	{
	}

	[Token(Token = "0x6B")]
	[Address(RVA = "0x2DDEC", Offset = "0x2DDEC", VA = "0x31DEC")]
	private void Awake()
	{
	}

	[Token(Token = "0x6C")]
	[Address(RVA = "0x2DF24", Offset = "0x2DF24", VA = "0x31F24")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x6D")]
	[Address(RVA = "0x2E094", Offset = "0x2E094", VA = "0x32094")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x6E")]
	[Address(RVA = "0x2E310", Offset = "0x2E310", VA = "0x32310")]
	private void OnScroll(float delta)
	{
	}
}
