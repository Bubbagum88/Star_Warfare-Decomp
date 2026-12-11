using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000262")]
public class AutoNeonScript : MonoBehaviour
{
	[Token(Token = "0x4000DEF")]
	[FieldOffset(Offset = "0xC")]
	public GameObject[] neons;

	[Token(Token = "0x4000DF0")]
	[FieldOffset(Offset = "0x10")]
	public float duration;

	[Token(Token = "0x4000DF1")]
	[FieldOffset(Offset = "0x14")]
	private float startTime;

	[Token(Token = "0x4000DF2")]
	[FieldOffset(Offset = "0x18")]
	private int startIndex;

	[Token(Token = "0x4000DF3")]
	[FieldOffset(Offset = "0x1C")]
	private int inc;

	[Token(Token = "0x60010C3")]
	[Address(RVA = "0x3FED1C", Offset = "0x3FED1C", VA = "0x3FED1C")]
	public AutoNeonScript()
	{
	}

	[Token(Token = "0x60010C4")]
	[Address(RVA = "0x3FED24", Offset = "0x3FED24", VA = "0x3FED24")]
	private void Start()
	{
	}

	[Token(Token = "0x60010C5")]
	[Address(RVA = "0x3FEDD4", Offset = "0x3FEDD4", VA = "0x3FEDD4")]
	private void Update()
	{
	}
}
