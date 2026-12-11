using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000AC")]
[Attribute(Name = "RequireComponent", RVA = "0x3C6978", Offset = "0x3C6978")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6978", Offset = "0x3C6978")]
public class UILocalize : MonoBehaviour
{
	[Token(Token = "0x40003C6")]
	[FieldOffset(Offset = "0xC")]
	public string key;

	[Token(Token = "0x40003C7")]
	[FieldOffset(Offset = "0x10")]
	private string mLanguage;

	[Token(Token = "0x40003C8")]
	[FieldOffset(Offset = "0x14")]
	private bool mStarted;

	[Token(Token = "0x600041C")]
	[Address(RVA = "0x4108B0", Offset = "0x4108B0", VA = "0x4108B0")]
	public UILocalize()
	{
	}

	[Token(Token = "0x600041D")]
	[Address(RVA = "0x4108B8", Offset = "0x4108B8", VA = "0x4108B8")]
	private void OnLocalize(Localization loc)
	{
	}

	[Token(Token = "0x600041E")]
	[Address(RVA = "0x410E48", Offset = "0x410E48", VA = "0x410E48")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x600041F")]
	[Address(RVA = "0x410F04", Offset = "0x410F04", VA = "0x410F04")]
	private void Start()
	{
	}

	[Token(Token = "0x6000420")]
	[Address(RVA = "0x410978", Offset = "0x410978", VA = "0x410978")]
	public void Localize()
	{
	}
}
