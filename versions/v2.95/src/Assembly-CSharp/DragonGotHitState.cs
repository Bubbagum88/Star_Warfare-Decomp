using Il2CppDummyDll;

[Token(Token = "0x0")]
public class DragonGotHitState : EnemyState
{
	[Token(Token = "0xBA6")]
	[Address(RVA = "0x139638", Offset = "0x139638", VA = "0x13D638")]
	public DragonGotHitState()
	{
	}

	[Token(Token = "0xBA7")]
	[Address(RVA = "0x139640", Offset = "0x139640", VA = "0x13D640", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBA8")]
	[Address(RVA = "0x13990C", Offset = "0x13990C", VA = "0x13D90C", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
