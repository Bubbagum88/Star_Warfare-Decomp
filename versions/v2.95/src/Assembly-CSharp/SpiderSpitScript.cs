using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpiderSpitScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int spitDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float slimeDisappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float maxSlimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Timer slimeTimer;

	[Token(Token = "0xB66")]
	[Address(RVA = "0x136480", Offset = "0x136480", VA = "0x13A480")]
	public SpiderSpitScript()
	{
	}

	[Token(Token = "0xB67")]
	[Address(RVA = "0x13649C", Offset = "0x13649C", VA = "0x13A49C")]
	private void Start()
	{
	}

	[Token(Token = "0xB68")]
	[Address(RVA = "0x1364A0", Offset = "0x1364A0", VA = "0x13A4A0")]
	private void Update()
	{
	}

	[Token(Token = "0xB69")]
	[Address(RVA = "0x1365D8", Offset = "0x1365D8", VA = "0x13A5D8")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
