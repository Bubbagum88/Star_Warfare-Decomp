using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200003B")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4E34", Offset = "0x3C4E34")]
public class UIButtonSound : MonoBehaviour
{
	[Token(Token = "0x200003C")]
	public enum Trigger
	{
		[Token(Token = "0x4000118")]
		OnClick,
		[Token(Token = "0x4000119")]
		OnMouseOver,
		[Token(Token = "0x400011A")]
		OnMouseOut,
		[Token(Token = "0x400011B")]
		OnPress,
		[Token(Token = "0x400011C")]
		OnRelease
	}

	[Token(Token = "0x4000113")]
	[FieldOffset(Offset = "0xC")]
	public AudioClip audioClip;

	[Token(Token = "0x4000114")]
	[FieldOffset(Offset = "0x10")]
	public Trigger trigger;

	[Token(Token = "0x4000115")]
	[FieldOffset(Offset = "0x14")]
	public float volume;

	[Token(Token = "0x4000116")]
	[FieldOffset(Offset = "0x18")]
	public float pitch;

	[Token(Token = "0x60000F7")]
	[Address(RVA = "0x1AAEF0", Offset = "0x1AAEF0", VA = "0x1AAEF0")]
	public UIButtonSound()
	{
	}

	[Token(Token = "0x60000F8")]
	[Address(RVA = "0x1AAF04", Offset = "0x1AAF04", VA = "0x1AAF04")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x60000F9")]
	[Address(RVA = "0x1AAFEC", Offset = "0x1AAFEC", VA = "0x1AAFEC")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000FA")]
	[Address(RVA = "0x1AB0D4", Offset = "0x1AB0D4", VA = "0x1AB0D4")]
	private void OnClick()
	{
	}
}
