using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonKeys : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool startsSelected;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UIButtonKeys selectOnClick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UIButtonKeys selectOnUp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public UIButtonKeys selectOnDown;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public UIButtonKeys selectOnLeft;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public UIButtonKeys selectOnRight;

	[Token(Token = "0x1C")]
	[Address(RVA = "0x2A4F4", Offset = "0x2A4F4", VA = "0x2E4F4")]
	public UIButtonKeys()
	{
	}

	[Token(Token = "0x1D")]
	[Address(RVA = "0x2A4FC", Offset = "0x2A4FC", VA = "0x2E4FC")]
	private void Start()
	{
	}

	[Token(Token = "0x1E")]
	[Address(RVA = "0x2A620", Offset = "0x2A620", VA = "0x2E620")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x1F")]
	[Address(RVA = "0x2A85C", Offset = "0x2A85C", VA = "0x2E85C")]
	private void OnClick()
	{
	}
}
