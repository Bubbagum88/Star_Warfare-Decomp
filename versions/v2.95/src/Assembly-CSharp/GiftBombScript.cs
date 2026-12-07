using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GiftBombScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float dropRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public LootType[] itemTables;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float[] rateTables;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Player targetPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public GiftBombPhysicsScript giftBombPhysicsScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private float startJumpSoundTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private bool lastOnGround;

	[Token(Token = "0xA37")]
	[Address(RVA = "0x1229B4", Offset = "0x1229B4", VA = "0x1269B4")]
	public GiftBombScript()
	{
	}

	[Token(Token = "0xA38")]
	[Address(RVA = "0x122A5C", Offset = "0x122A5C", VA = "0x126A5C")]
	private void Update()
	{
	}

	[Token(Token = "0xA39")]
	[Address(RVA = "0x122E8C", Offset = "0x122E8C", VA = "0x126E8C")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0xA3A")]
	[Address(RVA = "0x122B38", Offset = "0x122B38", VA = "0x126B38")]
	private void Explode()
	{
	}

	[Token(Token = "0xA3B")]
	[Address(RVA = "0x122F48", Offset = "0x122F48", VA = "0x126F48")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0xA3C")]
	[Address(RVA = "0x122D80", Offset = "0x122D80", VA = "0x126D80")]
	public void OnLoot()
	{
	}
}
