using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016E")]
public class MantisDefentScript : MonoBehaviour
{
	[Token(Token = "0x40009C2")]
	[FieldOffset(Offset = "0xC")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x40009C3")]
	[FieldOffset(Offset = "0x10")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x40009C4")]
	[FieldOffset(Offset = "0x14")]
	protected Timer showDefentTimer;

	[Token(Token = "0x40009C5")]
	[FieldOffset(Offset = "0x18")]
	protected bool display;

	[Token(Token = "0x6000B31")]
	[Address(RVA = "0x2932B0", Offset = "0x2932B0", VA = "0x2932B0")]
	public MantisDefentScript()
	{
	}

	[Token(Token = "0x6000B32")]
	[Address(RVA = "0x29337C", Offset = "0x29337C", VA = "0x29337C")]
	public void Start()
	{
	}

	[Token(Token = "0x6000B33")]
	[Address(RVA = "0x293568", Offset = "0x293568", VA = "0x293568")]
	public void Update()
	{
	}

	[Token(Token = "0x6000B34")]
	[Address(RVA = "0x293694", Offset = "0x293694", VA = "0x293694")]
	public void Enable()
	{
	}

	[Token(Token = "0x6000B35")]
	[Address(RVA = "0x293704", Offset = "0x293704", VA = "0x293704")]
	public void Disable()
	{
	}

	[Token(Token = "0x6000B36")]
	[Address(RVA = "0x293578", Offset = "0x293578", VA = "0x293578")]
	public void ShowDefent()
	{
	}
}
