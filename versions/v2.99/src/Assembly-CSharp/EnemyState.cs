using Il2CppDummyDll;

[Token(Token = "0x20001B5")]
public abstract class EnemyState
{
	[Token(Token = "0x6000CA4")]
	[Address(RVA = "0x2176E4", Offset = "0x2176E4", VA = "0x2176E4")]
	protected EnemyState()
	{
	}

	[Token(Token = "0x6000CA5")]
	[Address(RVA = "0x2316F8", Offset = "0x2316F8", VA = "0x2316F8", Slot = "4")]
	public virtual void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}

	[Token(Token = "0x6000CA6")]
	[Address(RVA = "0x2316FC", Offset = "0x2316FC", VA = "0x2316FC", Slot = "5")]
	public virtual void OnHit(Enemy enemy)
	{
	}
}
