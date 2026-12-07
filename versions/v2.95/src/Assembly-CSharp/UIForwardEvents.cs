using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIForwardEvents : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool onHover;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	public bool onPress;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16")]
	public bool onClick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x17")]
	public bool onDoubleClick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool onSelect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	public bool onDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1A")]
	public bool onDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1B")]
	public bool onInput;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool onSubmit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1D")]
	public bool onScroll;

	[Token(Token = "0xA1")]
	[Address(RVA = "0x325BC", Offset = "0x325BC", VA = "0x365BC")]
	public UIForwardEvents()
	{
	}

	[Token(Token = "0xA2")]
	[Address(RVA = "0x325C4", Offset = "0x325C4", VA = "0x365C4")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0xA3")]
	[Address(RVA = "0x3265C", Offset = "0x3265C", VA = "0x3665C")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0xA4")]
	[Address(RVA = "0x326F4", Offset = "0x326F4", VA = "0x366F4")]
	private void OnClick()
	{
	}

	[Token(Token = "0xA5")]
	[Address(RVA = "0x3275C", Offset = "0x3275C", VA = "0x3675C")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0xA6")]
	[Address(RVA = "0x327C4", Offset = "0x327C4", VA = "0x367C4")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0xA7")]
	[Address(RVA = "0x3285C", Offset = "0x3285C", VA = "0x3685C")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0xA8")]
	[Address(RVA = "0x32900", Offset = "0x32900", VA = "0x36900")]
	private void OnDrop(GameObject go)
	{
	}

	[Token(Token = "0xA9")]
	[Address(RVA = "0x3296C", Offset = "0x3296C", VA = "0x3696C")]
	private void OnInput(string text)
	{
	}

	[Token(Token = "0xAA")]
	[Address(RVA = "0x329D8", Offset = "0x329D8", VA = "0x369D8")]
	private void OnSubmit()
	{
	}

	[Token(Token = "0xAB")]
	[Address(RVA = "0x32A40", Offset = "0x32A40", VA = "0x36A40")]
	private void OnScroll(float delta)
	{
	}
}
