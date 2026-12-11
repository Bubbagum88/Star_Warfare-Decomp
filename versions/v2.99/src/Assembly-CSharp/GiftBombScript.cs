using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016A")]
public class GiftBombScript : MonoBehaviour
{
	[Token(Token = "0x4000961")]
	[FieldOffset(Offset = "0xC")]
	public float dropRate;

	[Token(Token = "0x4000962")]
	[FieldOffset(Offset = "0x10")]
	public LootType[] itemTables;

	[Token(Token = "0x4000963")]
	[FieldOffset(Offset = "0x14")]
	public float[] rateTables;

	[Token(Token = "0x4000964")]
	[FieldOffset(Offset = "0x18")]
	public Player targetPlayer;

	[Token(Token = "0x4000965")]
	[FieldOffset(Offset = "0x1C")]
	public int damage;

	[Token(Token = "0x4000966")]
	[FieldOffset(Offset = "0x20")]
	public float explodeRadius;

	[Token(Token = "0x4000967")]
	[FieldOffset(Offset = "0x24")]
	public GiftBombPhysicsScript giftBombPhysicsScript;

	[Token(Token = "0x4000968")]
	[FieldOffset(Offset = "0x28")]
	public float duration;

	[Token(Token = "0x4000969")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x400096A")]
	[FieldOffset(Offset = "0x30")]
	private float startJumpSoundTime;

	[Token(Token = "0x400096B")]
	[FieldOffset(Offset = "0x34")]
	private bool lastOnGround;

	[Token(Token = "0x6000AD0")]
	[Address(RVA = "0x1671F4", Offset = "0x1671F4", VA = "0x1671F4")]
	public GiftBombScript()
	{
	}

	[Token(Token = "0x6000AD1")]
	[Address(RVA = "0x1672BC", Offset = "0x1672BC", VA = "0x1672BC")]
	private void Update()
	{
	}

	[Token(Token = "0x6000AD2")]
	[Address(RVA = "0x167940", Offset = "0x167940", VA = "0x167940")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6000AD3")]
	[Address(RVA = "0x167408", Offset = "0x167408", VA = "0x167408")]
	private void Explode()
	{
	}

	[Token(Token = "0x6000AD4")]
	[Address(RVA = "0x167AA0", Offset = "0x167AA0", VA = "0x167AA0")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0x6000AD5")]
	[Address(RVA = "0x1677D0", Offset = "0x1677D0", VA = "0x1677D0")]
	public void OnLoot()
	{
	}
}
