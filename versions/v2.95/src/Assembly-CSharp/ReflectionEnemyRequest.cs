using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ReflectionEnemyRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int reflectionID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int enemyID;

	[Token(Token = "0x1356")]
	[Address(RVA = "0x1ADD30", Offset = "0x1ADD30", VA = "0x1B1D30")]
	public ReflectionEnemyRequest(int enemyID, int reflectionID)
	{
	}

	[Token(Token = "0x1357")]
	[Address(RVA = "0x1ADD50", Offset = "0x1ADD50", VA = "0x1B1D50", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
