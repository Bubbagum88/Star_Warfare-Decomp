using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000050")]
[Attribute(Name = "RequireComponent", RVA = "0x3C52E4", Offset = "0x3C52E4")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C52E4", Offset = "0x3C52E4")]
public class UIInputValidator : MonoBehaviour
{
	[Token(Token = "0x2000051")]
	public enum Validation
	{
		[Token(Token = "0x40001A7")]
		None,
		[Token(Token = "0x40001A8")]
		Integer,
		[Token(Token = "0x40001A9")]
		Float,
		[Token(Token = "0x40001AA")]
		Alphanumeric,
		[Token(Token = "0x40001AB")]
		Username,
		[Token(Token = "0x40001AC")]
		Name
	}

	[Token(Token = "0x40001A5")]
	[FieldOffset(Offset = "0xC")]
	public Validation logic;

	[Token(Token = "0x600016C")]
	[Address(RVA = "0x404520", Offset = "0x404520", VA = "0x404520")]
	public UIInputValidator()
	{
	}

	[Token(Token = "0x600016D")]
	[Address(RVA = "0x404528", Offset = "0x404528", VA = "0x404528")]
	private void Start()
	{
	}

	[Token(Token = "0x600016E")]
	[Address(RVA = "0x4045D8", Offset = "0x4045D8", VA = "0x4045D8")]
	private char Validate(string text, char ch)
	{
		return default;
	}
}
