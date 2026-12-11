using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002C")]
[Attribute(Name = "RequireComponent", RVA = "0x3C4A18", Offset = "0x3C4A18")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4A18", Offset = "0x3C4A18")]
public class TypewriterEffect : MonoBehaviour
{
	[Token(Token = "0x40000C3")]
	[FieldOffset(Offset = "0xC")]
	public int charsPerSecond;

	[Token(Token = "0x40000C4")]
	[FieldOffset(Offset = "0x10")]
	private UILabel mLabel;

	[Token(Token = "0x40000C5")]
	[FieldOffset(Offset = "0x14")]
	private string mText;

	[Token(Token = "0x40000C6")]
	[FieldOffset(Offset = "0x18")]
	private int mOffset;

	[Token(Token = "0x40000C7")]
	[FieldOffset(Offset = "0x1C")]
	private float mNextChar;

	[Token(Token = "0x60000AD")]
	[Address(RVA = "0x19D88C", Offset = "0x19D88C", VA = "0x19D88C")]
	public TypewriterEffect()
	{
	}

	[Token(Token = "0x60000AE")]
	[Address(RVA = "0x19D89C", Offset = "0x19D89C", VA = "0x19D89C")]
	private void Update()
	{
	}
}
