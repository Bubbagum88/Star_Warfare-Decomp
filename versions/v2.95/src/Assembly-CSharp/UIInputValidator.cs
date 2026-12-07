using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIInputValidator : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Validation
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Integer,
		[Token(Token = "0x0")]
		Float,
		[Token(Token = "0x0")]
		Alphanumeric,
		[Token(Token = "0x0")]
		Username,
		[Token(Token = "0x0")]
		Name
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Validation logic;

	[Token(Token = "0xB9")]
	[Address(RVA = "0x33350", Offset = "0x33350", VA = "0x37350")]
	public UIInputValidator()
	{
	}

	[Token(Token = "0xBA")]
	[Address(RVA = "0x33358", Offset = "0x33358", VA = "0x37358")]
	private void Start()
	{
	}

	[Token(Token = "0xBB")]
	[Address(RVA = "0x33408", Offset = "0x33408", VA = "0x37408")]
	private char Validate(string text, char ch)
	{
		return default;
	}
}
