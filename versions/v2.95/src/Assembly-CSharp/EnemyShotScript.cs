using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyShotScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int attackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public int areaDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public TrajectoryType trType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public DamageType damageType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public EnemyType enemyType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public string explodeEffect;

	[Token(Token = "0xA05")]
	[Address(RVA = "0x11F2B4", Offset = "0x11F2B4", VA = "0x1232B4")]
	public EnemyShotScript()
	{
	}

	[Token(Token = "0xA06")]
	[Address(RVA = "0x11F2C8", Offset = "0x11F2C8", VA = "0x1232C8")]
	private void Start()
	{
	}

	[Token(Token = "0xA07")]
	[Address(RVA = "0x11F2CC", Offset = "0x11F2CC", VA = "0x1232CC")]
	private void Update()
	{
	}

	[Token(Token = "0xA08")]
	[Address(RVA = "0x11F4BC", Offset = "0x11F4BC", VA = "0x1234BC")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
