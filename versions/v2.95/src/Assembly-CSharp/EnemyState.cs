using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class EnemyState
{
	[Token(Token = "0xC0B")]
	[Address(RVA = "0x1369B4", Offset = "0x1369B4", VA = "0x13A9B4")]
	protected EnemyState()
	{
	}

	[Token(Token = "0xC0C")]
	[Address(RVA = "0x13EA34", Offset = "0x13EA34", VA = "0x142A34", Slot = "4")]
	public virtual void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0xC0D")]
	[Address(RVA = "0x13EA38", Offset = "0x13EA38", VA = "0x142A38", Slot = "5")]
	public virtual void OnHit(Enemy enemy)
	{
	}
}
