using Il2CppDummyDll;

[Token(Token = "0x0")]
public class EnemyAttackState : EnemyState
{
	[Token(Token = "0xC07")]
	[Address(RVA = "0x13DE10", Offset = "0x13DE10", VA = "0x141E10")]
	public EnemyAttackState()
	{
	}

	[Token(Token = "0xC08")]
	[Address(RVA = "0x13DE18", Offset = "0x13DE18", VA = "0x141E18", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}
}
