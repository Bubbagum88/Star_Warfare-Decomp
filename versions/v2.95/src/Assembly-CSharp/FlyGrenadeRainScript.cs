using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyGrenadeRainScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int maxDamageCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float damageInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int damageCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float lastDamageTime;

	[Token(Token = "0x1DC3")]
	[Address(RVA = "0xAF660", Offset = "0xAF660", VA = "0xB3660")]
	public FlyGrenadeRainScript()
	{
	}

	[Token(Token = "0x1DC4")]
	[Address(RVA = "0xAF668", Offset = "0xAF668", VA = "0xB3668")]
	public void Start()
	{
	}

	[Token(Token = "0x1DC5")]
	[Address(RVA = "0xB0E98", Offset = "0xB0E98", VA = "0xB4E98")]
	public void Update()
	{
	}

	[Token(Token = "0x1DC6")]
	[Address(RVA = "0xAF688", Offset = "0xAF688", VA = "0xB3688")]
	private void DoDamage()
	{
	}
}
