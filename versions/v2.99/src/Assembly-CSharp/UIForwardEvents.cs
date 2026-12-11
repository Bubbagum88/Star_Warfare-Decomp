using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200004C")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5210", Offset = "0x3C5210")]
public class UIForwardEvents : MonoBehaviour
{
	[Token(Token = "0x4000189")]
	[FieldOffset(Offset = "0xC")]
	public GameObject target;

	[Token(Token = "0x400018A")]
	[FieldOffset(Offset = "0x10")]
	public bool onHover;

	[Token(Token = "0x400018B")]
	[FieldOffset(Offset = "0x11")]
	public bool onPress;

	[Token(Token = "0x400018C")]
	[FieldOffset(Offset = "0x12")]
	public bool onClick;

	[Token(Token = "0x400018D")]
	[FieldOffset(Offset = "0x13")]
	public bool onDoubleClick;

	[Token(Token = "0x400018E")]
	[FieldOffset(Offset = "0x14")]
	public bool onSelect;

	[Token(Token = "0x400018F")]
	[FieldOffset(Offset = "0x15")]
	public bool onDrag;

	[Token(Token = "0x4000190")]
	[FieldOffset(Offset = "0x16")]
	public bool onDrop;

	[Token(Token = "0x4000191")]
	[FieldOffset(Offset = "0x17")]
	public bool onInput;

	[Token(Token = "0x4000192")]
	[FieldOffset(Offset = "0x18")]
	public bool onSubmit;

	[Token(Token = "0x4000193")]
	[FieldOffset(Offset = "0x19")]
	public bool onScroll;

	[Token(Token = "0x6000154")]
	[Address(RVA = "0x4C0E3C", Offset = "0x4C0E3C", VA = "0x4C0E3C")]
	public UIForwardEvents()
	{
	}

	[Token(Token = "0x6000155")]
	[Address(RVA = "0x4C0E44", Offset = "0x4C0E44", VA = "0x4C0E44")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x6000156")]
	[Address(RVA = "0x4C0F4C", Offset = "0x4C0F4C", VA = "0x4C0F4C")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x6000157")]
	[Address(RVA = "0x4C1054", Offset = "0x4C1054", VA = "0x4C1054")]
	private void OnClick()
	{
	}

	[Token(Token = "0x6000158")]
	[Address(RVA = "0x4C112C", Offset = "0x4C112C", VA = "0x4C112C")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x6000159")]
	[Address(RVA = "0x4C1204", Offset = "0x4C1204", VA = "0x4C1204")]
	private void OnSelect(bool selected)
	{
	}

	[Token(Token = "0x600015A")]
	[Address(RVA = "0x4C130C", Offset = "0x4C130C", VA = "0x4C130C")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x600015B")]
	[Address(RVA = "0x4C141C", Offset = "0x4C141C", VA = "0x4C141C")]
	private void OnDrop(GameObject go)
	{
	}

	[Token(Token = "0x600015C")]
	[Address(RVA = "0x4C1504", Offset = "0x4C1504", VA = "0x4C1504")]
	private void OnInput(string text)
	{
	}

	[Token(Token = "0x600015D")]
	[Address(RVA = "0x4C15EC", Offset = "0x4C15EC", VA = "0x4C15EC")]
	private void OnSubmit()
	{
	}

	[Token(Token = "0x600015E")]
	[Address(RVA = "0x4C16C4", Offset = "0x4C16C4", VA = "0x4C16C4")]
	private void OnScroll(float delta)
	{
	}
}
