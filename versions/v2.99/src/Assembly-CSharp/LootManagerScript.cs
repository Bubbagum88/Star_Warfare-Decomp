using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200025E")]
internal class LootManagerScript : MonoBehaviour
{
	[Token(Token = "0x4000DD7")]
	[FieldOffset(Offset = "0xC")]
	public float dropRate;

	[Token(Token = "0x4000DD8")]
	[FieldOffset(Offset = "0x10")]
	public LootType[] itemTables;

	[Token(Token = "0x4000DD9")]
	[FieldOffset(Offset = "0x14")]
	public float[] rateTables;

	[Token(Token = "0x60010B4")]
	[Address(RVA = "0x213AF0", Offset = "0x213AF0", VA = "0x213AF0")]
	public LootManagerScript()
	{
	}

	[Token(Token = "0x60010B5")]
	[Address(RVA = "0x213BA0", Offset = "0x213BA0", VA = "0x213BA0")]
	private void Start()
	{
	}

	[Token(Token = "0x60010B6")]
	[Address(RVA = "0x213BA4", Offset = "0x213BA4", VA = "0x213BA4")]
	private void Update()
	{
	}

	[Token(Token = "0x60010B7")]
	[Address(RVA = "0x213BA8", Offset = "0x213BA8", VA = "0x213BA8")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0x60010B8")]
	[Address(RVA = "0x214690", Offset = "0x214690", VA = "0x214690")]
	public void OnLoot()
	{
	}
}
