using Il2CppDummyDll;

[Token(Token = "0x2000191")]
public class DeadState : EnemyState
{
	[Token(Token = "0x6000C3C")]
	[Address(RVA = "0x353B18", Offset = "0x353B18", VA = "0x353B18")]
	public DeadState()
	{
	}

	[Token(Token = "0x6000C3D")]
	[Address(RVA = "0x353B20", Offset = "0x353B20", VA = "0x353B20", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0x6000C3E")]
	[Address(RVA = "0x353B50", Offset = "0x353B50", VA = "0x353B50", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
