using Il2CppDummyDll;

[Token(Token = "0x2000176")]
public class SatanMachineGift : SatanMachineProjectile
{
	[Token(Token = "0x4000A1A")]
	[FieldOffset(Offset = "0x24")]
	public float dropRate;

	[Token(Token = "0x4000A1B")]
	[FieldOffset(Offset = "0x28")]
	public int amount;

	[Token(Token = "0x4000A1C")]
	[FieldOffset(Offset = "0x2C")]
	public LootType item;

	[Token(Token = "0x6000BA2")]
	[Address(RVA = "0x1C61D8", Offset = "0x1C61D8", VA = "0x1C61D8")]
	public SatanMachineGift()
	{
	}

	[Token(Token = "0x6000BA3")]
	[Address(RVA = "0x1C61F0", Offset = "0x1C61F0", VA = "0x1C61F0", Slot = "5")]
	protected override void OnExplode()
	{
	}

	[Token(Token = "0x6000BA4")]
	[Address(RVA = "0x1C641C", Offset = "0x1C641C", VA = "0x1C641C", Slot = "7")]
	protected override void OnTouchGround()
	{
	}

	[Token(Token = "0x6000BA5")]
	[Address(RVA = "0x1C65CC", Offset = "0x1C65CC", VA = "0x1C65CC")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0x6000BA6")]
	[Address(RVA = "0x1C63E0", Offset = "0x1C63E0", VA = "0x1C63E0")]
	public void OnLoot()
	{
	}
}
