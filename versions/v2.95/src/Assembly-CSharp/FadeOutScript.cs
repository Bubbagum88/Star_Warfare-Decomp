using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FadeOutScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float fadeOutStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float fadeOutEndTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public string colorPropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float fadeOutSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private bool isComplete;

	[Token(Token = "0x10BF")]
	[Address(RVA = "0x18D124", Offset = "0x18D124", VA = "0x191124")]
	public FadeOutScript()
	{
	}

	[Token(Token = "0x10C0")]
	[Address(RVA = "0x18D184", Offset = "0x18D184", VA = "0x191184")]
	public void Start()
	{
	}

	[Token(Token = "0x10C1")]
	[Address(RVA = "0x18D1B0", Offset = "0x18D1B0", VA = "0x1911B0")]
	public void Update()
	{
	}
}
