using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SM_TrailFade : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float fadeInTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float stayTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float fadeOutTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public TrailRenderer thisTrail;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float timeElapsed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float timeElapsedLast;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float percent;

	[Token(Token = "0x1")]
	[Address(RVA = "0x28E40", Offset = "0x28E40", VA = "0x2CE40")]
	public SM_TrailFade()
	{
	}

	[Token(Token = "0x2")]
	[Address(RVA = "0x28E58", Offset = "0x28E58", VA = "0x2CE58")]
	private void Start()
	{
	}

	[Token(Token = "0x3")]
	[Address(RVA = "0x28F2C", Offset = "0x28F2C", VA = "0x2CF2C")]
	private void Update()
	{
	}
}
