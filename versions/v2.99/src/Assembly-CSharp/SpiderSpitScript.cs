using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200017C")]
public class SpiderSpitScript : MonoBehaviour
{
	[Token(Token = "0x4000A7A")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 speed;

	[Token(Token = "0x4000A7B")]
	[FieldOffset(Offset = "0x18")]
	public int spitDamage;

	[Token(Token = "0x4000A7C")]
	[FieldOffset(Offset = "0x1C")]
	public int slimeDamage;

	[Token(Token = "0x4000A7D")]
	[FieldOffset(Offset = "0x20")]
	public float slimeDisappearTime;

	[Token(Token = "0x4000A7E")]
	[FieldOffset(Offset = "0x24")]
	public float maxSlimeScale;

	[Token(Token = "0x4000A7F")]
	[FieldOffset(Offset = "0x28")]
	public Timer slimeTimer;

	[Token(Token = "0x6000BFF")]
	[Address(RVA = "0x106F80", Offset = "0x106F80", VA = "0x106F80")]
	public SpiderSpitScript()
	{
	}

	[Token(Token = "0x6000C00")]
	[Address(RVA = "0x106FAC", Offset = "0x106FAC", VA = "0x106FAC")]
	private void Start()
	{
	}

	[Token(Token = "0x6000C01")]
	[Address(RVA = "0x106FB0", Offset = "0x106FB0", VA = "0x106FB0")]
	private void Update()
	{
	}

	[Token(Token = "0x6000C02")]
	[Address(RVA = "0x107208", Offset = "0x107208", VA = "0x107208")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
