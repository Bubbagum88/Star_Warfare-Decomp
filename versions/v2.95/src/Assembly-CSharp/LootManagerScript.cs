using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class LootManagerScript : MonoBehaviour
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

	[Token(Token = "0x1080")]
	[Address(RVA = "0x18B138", Offset = "0x18B138", VA = "0x18F138")]
	public LootManagerScript()
	{
	}

	[Token(Token = "0x1081")]
	[Address(RVA = "0x18B1C8", Offset = "0x18B1C8", VA = "0x18F1C8")]
	private void Start()
	{
	}

	[Token(Token = "0x1082")]
	[Address(RVA = "0x18B1CC", Offset = "0x18B1CC", VA = "0x18F1CC")]
	private void Update()
	{
	}

	[Token(Token = "0x1083")]
	[Address(RVA = "0x18B1D0", Offset = "0x18B1D0", VA = "0x18F1D0")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0x1084")]
	[Address(RVA = "0x18B834", Offset = "0x18B834", VA = "0x18F834")]
	public void OnLoot()
	{
	}
}
