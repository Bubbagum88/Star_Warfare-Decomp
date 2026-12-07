using Il2CppDummyDll;

[Token(Token = "0x0")]
public class StartJumpState : EnemyState
{
	[Token(Token = "0xC9A")]
	[Address(RVA = "0x1460FC", Offset = "0x1460FC", VA = "0x14A0FC")]
	public StartJumpState()
	{
	}

	[Token(Token = "0xC9B")]
	[Address(RVA = "0x146104", Offset = "0x146104", VA = "0x14A104", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xC9C")]
	[Address(RVA = "0x1461BC", Offset = "0x1461BC", VA = "0x14A1BC", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
