using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200026A")]
public class FadeOutScript : MonoBehaviour
{
	[Token(Token = "0x4000E11")]
	[FieldOffset(Offset = "0xC")]
	public float fadeOutStartTime;

	[Token(Token = "0x4000E12")]
	[FieldOffset(Offset = "0x10")]
	public float fadeOutEndTime;

	[Token(Token = "0x4000E13")]
	[FieldOffset(Offset = "0x14")]
	public string colorPropertyName;

	[Token(Token = "0x4000E14")]
	[FieldOffset(Offset = "0x18")]
	private float startTime;

	[Token(Token = "0x4000E15")]
	[FieldOffset(Offset = "0x1C")]
	private float fadeOutSpeed;

	[Token(Token = "0x4000E16")]
	[FieldOffset(Offset = "0x20")]
	private bool isComplete;

	[Token(Token = "0x60010F3")]
	[Address(RVA = "0x237EEC", Offset = "0x237EEC", VA = "0x237EEC")]
	public FadeOutScript()
	{
	}

	[Token(Token = "0x60010F4")]
	[Address(RVA = "0x237F70", Offset = "0x237F70", VA = "0x237F70")]
	public void Start()
	{
	}

	[Token(Token = "0x60010F5")]
	[Address(RVA = "0x237FAC", Offset = "0x237FAC", VA = "0x237FAC")]
	public void Update()
	{
	}
}
