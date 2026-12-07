using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonSound : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Trigger
	{
		[Token(Token = "0x0")]
		OnClick,
		[Token(Token = "0x0")]
		OnMouseOver,
		[Token(Token = "0x0")]
		OnMouseOut,
		[Token(Token = "0x0")]
		OnPress,
		[Token(Token = "0x0")]
		OnRelease
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public AudioClip audioClip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Trigger trigger;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float volume;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float pitch;

	[Token(Token = "0x44")]
	[Address(RVA = "0x2C0F8", Offset = "0x2C0F8", VA = "0x300F8")]
	public UIButtonSound()
	{
	}

	[Token(Token = "0x45")]
	[Address(RVA = "0x2C108", Offset = "0x2C108", VA = "0x30108")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x46")]
	[Address(RVA = "0x2C568", Offset = "0x2C568", VA = "0x30568")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x47")]
	[Address(RVA = "0x2C604", Offset = "0x2C604", VA = "0x30604")]
	private void OnClick()
	{
	}
}
