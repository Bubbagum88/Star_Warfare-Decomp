using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FlyShotState : EnemyState
{
	[Token(Token = "0xBC2")]
	[Address(RVA = "0x13AC34", Offset = "0x13AC34", VA = "0x13EC34")]
	public FlyShotState()
	{
	}

	[Token(Token = "0xBC3")]
	[Address(RVA = "0x13AC3C", Offset = "0x13AC3C", VA = "0x13EC3C", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBC4")]
	[Address(RVA = "0x13B080", Offset = "0x13B080", VA = "0x13F080", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
