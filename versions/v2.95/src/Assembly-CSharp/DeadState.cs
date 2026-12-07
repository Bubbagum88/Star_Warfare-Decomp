using Il2CppDummyDll;

[Token(Token = "0x0")]
public class DeadState : EnemyState
{
	[Token(Token = "0xBA3")]
	[Address(RVA = "0x139608", Offset = "0x139608", VA = "0x13D608")]
	public DeadState()
	{
	}

	[Token(Token = "0xBA4")]
	[Address(RVA = "0x139610", Offset = "0x139610", VA = "0x13D610", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBA5")]
	[Address(RVA = "0x139634", Offset = "0x139634", VA = "0x13D634", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
