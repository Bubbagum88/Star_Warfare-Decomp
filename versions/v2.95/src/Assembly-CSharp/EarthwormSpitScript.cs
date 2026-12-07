using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EarthwormSpitScript : MonoBehaviour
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
	public float slowEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public Timer slimeTimer;

	[Token(Token = "0x977")]
	[Address(RVA = "0x11831C", Offset = "0x11831C", VA = "0x11C31C")]
	public EarthwormSpitScript()
	{
	}

	[Token(Token = "0x978")]
	[Address(RVA = "0x118340", Offset = "0x118340", VA = "0x11C340")]
	private void Start()
	{
	}

	[Token(Token = "0x979")]
	[Address(RVA = "0x118344", Offset = "0x118344", VA = "0x11C344")]
	private void Update()
	{
	}

	[Token(Token = "0x97A")]
	[Address(RVA = "0x11847C", Offset = "0x11847C", VA = "0x11C47C")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
