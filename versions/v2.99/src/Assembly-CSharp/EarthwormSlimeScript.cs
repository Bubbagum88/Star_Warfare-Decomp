using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000158")]
public class EarthwormSlimeScript : MonoBehaviour
{
	[Token(Token = "0x4000881")]
	[FieldOffset(Offset = "0xC")]
	public int slimeDamage;

	[Token(Token = "0x4000882")]
	[FieldOffset(Offset = "0x10")]
	public float maxScale;

	[Token(Token = "0x4000883")]
	[FieldOffset(Offset = "0x14")]
	public float disappearTime;

	[Token(Token = "0x4000884")]
	[FieldOffset(Offset = "0x18")]
	public Timer slimeTimer;

	[Token(Token = "0x4000885")]
	[FieldOffset(Offset = "0x1C")]
	public float diffuseSpeed;

	[Token(Token = "0x4000886")]
	[FieldOffset(Offset = "0x20")]
	public float slowEffect;

	[Token(Token = "0x4000887")]
	[FieldOffset(Offset = "0x24")]
	private float startTime;

	[Token(Token = "0x4000888")]
	[FieldOffset(Offset = "0x28")]
	private bool isScaling;

	[Token(Token = "0x4000889")]
	[FieldOffset(Offset = "0x29")]
	private bool playerIsInLastFrame;

	[Token(Token = "0x6000A12")]
	[Address(RVA = "0x218404", Offset = "0x218404", VA = "0x218404")]
	public EarthwormSlimeScript()
	{
	}

	[Token(Token = "0x6000A13")]
	[Address(RVA = "0x218430", Offset = "0x218430", VA = "0x218430")]
	public void Start()
	{
	}

	[Token(Token = "0x6000A14")]
	[Address(RVA = "0x218500", Offset = "0x218500", VA = "0x218500")]
	public void Update()
	{
	}

	[Token(Token = "0x6000A15")]
	[Address(RVA = "0x2189A0", Offset = "0x2189A0", VA = "0x2189A0")]
	private void OnTriggerStay(Collider other)
	{
	}
}
