using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FlyDiveState : EnemyState
{
	[Token(Token = "0xBB3")]
	[Address(RVA = "0x13A020", Offset = "0x13A020", VA = "0x13E020")]
	public FlyDiveState()
	{
	}

	[Token(Token = "0xBB4")]
	[Address(RVA = "0x13A028", Offset = "0x13A028", VA = "0x13E028", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBB5")]
	[Address(RVA = "0x13A228", Offset = "0x13A228", VA = "0x13E228", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
