using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MantisDefentScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Timer showDefentTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool display;

	[Token(Token = "0xA98")]
	[Address(RVA = "0x129148", Offset = "0x129148", VA = "0x12D148")]
	public MantisDefentScript()
	{
	}

	[Token(Token = "0xA99")]
	[Address(RVA = "0x129204", Offset = "0x129204", VA = "0x12D204")]
	public void Start()
	{
	}

	[Token(Token = "0xA9A")]
	[Address(RVA = "0x129348", Offset = "0x129348", VA = "0x12D348")]
	public void Update()
	{
	}

	[Token(Token = "0xA9B")]
	[Address(RVA = "0x12941C", Offset = "0x12941C", VA = "0x12D41C")]
	public void Enable()
	{
	}

	[Token(Token = "0xA9C")]
	[Address(RVA = "0x129464", Offset = "0x129464", VA = "0x12D464")]
	public void Disable()
	{
	}

	[Token(Token = "0xA9D")]
	[Address(RVA = "0x129354", Offset = "0x129354", VA = "0x12D354")]
	public void ShowDefent()
	{
	}
}
