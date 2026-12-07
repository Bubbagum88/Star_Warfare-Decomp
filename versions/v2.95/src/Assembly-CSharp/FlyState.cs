using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FlyState : EnemyState
{
	[Token(Token = "0xBC5")]
	[Address(RVA = "0x13B084", Offset = "0x13B084", VA = "0x13F084")]
	public FlyState()
	{
	}

	[Token(Token = "0xBC6")]
	[Address(RVA = "0x13B08C", Offset = "0x13B08C", VA = "0x13F08C", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBC7")]
	[Address(RVA = "0x13B3EC", Offset = "0x13B3EC", VA = "0x13F3EC", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
