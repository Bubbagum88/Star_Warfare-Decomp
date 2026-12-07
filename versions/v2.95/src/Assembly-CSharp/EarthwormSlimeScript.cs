using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EarthwormSlimeScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float maxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float disappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Timer slimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public float diffuseSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float slowEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private bool isScaling;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D")]
	private bool playerIsInLastFrame;

	[Token(Token = "0x973")]
	[Address(RVA = "0x117F00", Offset = "0x117F00", VA = "0x11BF00")]
	public EarthwormSlimeScript()
	{
	}

	[Token(Token = "0x974")]
	[Address(RVA = "0x117F20", Offset = "0x117F20", VA = "0x11BF20")]
	public void Start()
	{
	}

	[Token(Token = "0x975")]
	[Address(RVA = "0x117F5C", Offset = "0x117F5C", VA = "0x11BF5C")]
	public void Update()
	{
	}

	[Token(Token = "0x976")]
	[Address(RVA = "0x118208", Offset = "0x118208", VA = "0x11C208")]
	private void OnTriggerStay(Collider other)
	{
	}
}
