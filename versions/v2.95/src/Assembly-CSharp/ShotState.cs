using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ShotState : EnemyState
{
	[Token(Token = "0xBCE")]
	[Address(RVA = "0x13B794", Offset = "0x13B794", VA = "0x13F794")]
	public ShotState()
	{
	}

	[Token(Token = "0xBCF")]
	[Address(RVA = "0x13B79C", Offset = "0x13B79C", VA = "0x13F79C", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xBD0")]
	[Address(RVA = "0x13BBE0", Offset = "0x13BBE0", VA = "0x13FBE0", Slot = "5")]
	public override void OnHit(Enemy enemy)
	{
	}
}
