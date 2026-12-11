using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000034")]
[Attribute(Name = "RequireComponent", RVA = "0x3C4C90", Offset = "0x3C4C90")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4C90", Offset = "0x3C4C90")]
public class UIButtonKeys : MonoBehaviour
{
	[Token(Token = "0x40000DE")]
	[FieldOffset(Offset = "0xC")]
	public bool startsSelected;

	[Token(Token = "0x40000DF")]
	[FieldOffset(Offset = "0x10")]
	public UIButtonKeys selectOnClick;

	[Token(Token = "0x40000E0")]
	[FieldOffset(Offset = "0x14")]
	public UIButtonKeys selectOnUp;

	[Token(Token = "0x40000E1")]
	[FieldOffset(Offset = "0x18")]
	public UIButtonKeys selectOnDown;

	[Token(Token = "0x40000E2")]
	[FieldOffset(Offset = "0x1C")]
	public UIButtonKeys selectOnLeft;

	[Token(Token = "0x40000E3")]
	[FieldOffset(Offset = "0x20")]
	public UIButtonKeys selectOnRight;

	[Token(Token = "0x60000CF")]
	[Address(RVA = "0x1A7C2C", Offset = "0x1A7C2C", VA = "0x1A7C2C")]
	public UIButtonKeys()
	{
	}

	[Token(Token = "0x60000D0")]
	[Address(RVA = "0x1A7C34", Offset = "0x1A7C34", VA = "0x1A7C34")]
	private void Start()
	{
	}

	[Token(Token = "0x60000D1")]
	[Address(RVA = "0x1A84BC", Offset = "0x1A84BC", VA = "0x1A84BC")]
	private void OnKey(KeyCode key)
	{
	}

	[Token(Token = "0x60000D2")]
	[Address(RVA = "0x1A8C34", Offset = "0x1A8C34", VA = "0x1A8C34")]
	private void OnClick()
	{
	}
}
