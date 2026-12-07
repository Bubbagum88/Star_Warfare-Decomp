using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MantisFlyLaserState : EnemyState
{
	[Token(Token = "0xC38")]
	[Address(RVA = "0x140928", Offset = "0x140928", VA = "0x144928")]
	public MantisFlyLaserState()
	{
	}

	[Token(Token = "0xC39")]
	[Address(RVA = "0x140930", Offset = "0x140930", VA = "0x144930", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xC3A")]
	[Address(RVA = "0x140BB0", Offset = "0x140BB0", VA = "0x144BB0", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
