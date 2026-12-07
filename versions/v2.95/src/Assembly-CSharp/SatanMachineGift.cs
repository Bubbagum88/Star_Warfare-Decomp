using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SatanMachineGift : SatanMachineProjectile
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float dropRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public int amount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public LootType item;

	[Token(Token = "0xB09")]
	[Address(RVA = "0x130450", Offset = "0x130450", VA = "0x134450")]
	public SatanMachineGift()
	{
	}

	[Token(Token = "0xB0A")]
	[Address(RVA = "0x130464", Offset = "0x130464", VA = "0x134464", Slot = "5")]
	protected override void OnExplode()
	{
	}

	[Token(Token = "0xB0B")]
	[Address(RVA = "0x1305BC", Offset = "0x1305BC", VA = "0x1345BC", Slot = "7")]
	protected override void OnTouchGround()
	{
	}

	[Token(Token = "0xB0C")]
	[Address(RVA = "0x1306B4", Offset = "0x1306B4", VA = "0x1346B4")]
	private void SpawnItem(LootType itemType)
	{
	}

	[Token(Token = "0xB0D")]
	[Address(RVA = "0x13058C", Offset = "0x13058C", VA = "0x13458C")]
	public void OnLoot()
	{
	}
}
