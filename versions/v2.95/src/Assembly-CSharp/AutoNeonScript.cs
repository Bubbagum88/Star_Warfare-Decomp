using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AutoNeonScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject[] neons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int startIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int inc;

	[Token(Token = "0x108F")]
	[Address(RVA = "0x18C0E4", Offset = "0x18C0E4", VA = "0x1900E4")]
	public AutoNeonScript()
	{
	}

	[Token(Token = "0x1090")]
	[Address(RVA = "0x18C0EC", Offset = "0x18C0EC", VA = "0x1900EC")]
	private void Start()
	{
	}

	[Token(Token = "0x1091")]
	[Address(RVA = "0x18C158", Offset = "0x18C158", VA = "0x190158")]
	private void Update()
	{
	}
}
