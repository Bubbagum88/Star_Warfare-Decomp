using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FlyRushEndState : EnemyState
{
	[Token(Token = "0xBBC")]
	[Address(RVA = "0x13A850", Offset = "0x13A850", VA = "0x13E850")]
	public FlyRushEndState()
	{
	}

	[Token(Token = "0xBBD")]
	[Address(RVA = "0x13A858", Offset = "0x13A858", VA = "0x13E858", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBBE")]
	[Address(RVA = "0x13AA28", Offset = "0x13AA28", VA = "0x13EA28", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
