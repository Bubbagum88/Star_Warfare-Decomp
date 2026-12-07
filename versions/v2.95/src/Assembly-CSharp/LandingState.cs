using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LandingState : EnemyState
{
	[Token(Token = "0xBC8")]
	[Address(RVA = "0x13B3F0", Offset = "0x13B3F0", VA = "0x13F3F0")]
	public LandingState()
	{
	}

	[Token(Token = "0xBC9")]
	[Address(RVA = "0x13B3F8", Offset = "0x13B3F8", VA = "0x13F3F8", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBCA")]
	[Address(RVA = "0x13B5E0", Offset = "0x13B5E0", VA = "0x13F5E0", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
