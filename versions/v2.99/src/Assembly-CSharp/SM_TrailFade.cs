using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200000A")]
public class SM_TrailFade : MonoBehaviour
{
	[Token(Token = "0x400002B")]
	[FieldOffset(Offset = "0xC")]
	public float fadeInTime;

	[Token(Token = "0x400002C")]
	[FieldOffset(Offset = "0x10")]
	public float stayTime;

	[Token(Token = "0x400002D")]
	[FieldOffset(Offset = "0x14")]
	public float fadeOutTime;

	[Token(Token = "0x400002E")]
	[FieldOffset(Offset = "0x18")]
	public TrailRenderer thisTrail;

	[Token(Token = "0x400002F")]
	[FieldOffset(Offset = "0x1C")]
	private float timeElapsed;

	[Token(Token = "0x4000030")]
	[FieldOffset(Offset = "0x20")]
	private float timeElapsedLast;

	[Token(Token = "0x4000031")]
	[FieldOffset(Offset = "0x24")]
	private float percent;

	[Token(Token = "0x6000038")]
	[Address(RVA = "0x1D6AE8", Offset = "0x1D6AE8", VA = "0x1D6AE8")]
	public SM_TrailFade()
	{
	}

	[Token(Token = "0x6000039")]
	[Address(RVA = "0x1D6B08", Offset = "0x1D6B08", VA = "0x1D6B08")]
	private void Start()
	{
	}

	[Token(Token = "0x600003A")]
	[Address(RVA = "0x1D6C1C", Offset = "0x1D6C1C", VA = "0x1D6C1C")]
	private void Update()
	{
	}
}
