using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000160")]
public class EnemyShotScript : MonoBehaviour
{
	[Token(Token = "0x4000920")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 speed;

	[Token(Token = "0x4000921")]
	[FieldOffset(Offset = "0x18")]
	public float explodeRadius;

	[Token(Token = "0x4000922")]
	[FieldOffset(Offset = "0x1C")]
	public int attackDamage;

	[Token(Token = "0x4000923")]
	[FieldOffset(Offset = "0x20")]
	public int areaDamage;

	[Token(Token = "0x4000924")]
	[FieldOffset(Offset = "0x24")]
	public TrajectoryType trType;

	[Token(Token = "0x4000925")]
	[FieldOffset(Offset = "0x28")]
	public DamageType damageType;

	[Token(Token = "0x4000926")]
	[FieldOffset(Offset = "0x2C")]
	public EnemyType enemyType;

	[Token(Token = "0x4000927")]
	[FieldOffset(Offset = "0x30")]
	public string explodeEffect;

	[Token(Token = "0x6000AA4")]
	[Address(RVA = "0x22BBB4", Offset = "0x22BBB4", VA = "0x22BBB4")]
	public EnemyShotScript()
	{
	}

	[Token(Token = "0x6000AA5")]
	[Address(RVA = "0x22BBD0", Offset = "0x22BBD0", VA = "0x22BBD0")]
	private void Start()
	{
	}

	[Token(Token = "0x6000AA6")]
	[Address(RVA = "0x22BBD4", Offset = "0x22BBD4", VA = "0x22BBD4")]
	private void Update()
	{
	}

	[Token(Token = "0x6000AA7")]
	[Address(RVA = "0x22BF8C", Offset = "0x22BF8C", VA = "0x22BF8C")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
