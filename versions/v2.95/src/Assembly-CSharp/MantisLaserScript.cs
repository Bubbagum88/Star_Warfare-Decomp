using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MantisLaserScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Transform mouthTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int attackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Timer laserTimer;

	[Token(Token = "0xAA5")]
	[Address(RVA = "0x1299F4", Offset = "0x1299F4", VA = "0x12D9F4")]
	public MantisLaserScript()
	{
	}

	[Token(Token = "0xAA6")]
	[Address(RVA = "0x129A4C", Offset = "0x129A4C", VA = "0x12DA4C")]
	public void Start()
	{
	}

	[Token(Token = "0xAA7")]
	[Address(RVA = "0x129A70", Offset = "0x129A70", VA = "0x12DA70")]
	public void Update()
	{
	}

	[Token(Token = "0xAA8")]
	[Address(RVA = "0x129D24", Offset = "0x129D24", VA = "0x12DD24")]
	private void OnTriggerStay(Collider other)
	{
	}
}
