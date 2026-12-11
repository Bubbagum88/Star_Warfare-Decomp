using Il2CppDummyDll;

[Token(Token = "0x20002F9")]
public class ReflectionEnemyRequest : Request
{
	[Token(Token = "0x400110C")]
	[FieldOffset(Offset = "0x8")]
	protected int reflectionID;

	[Token(Token = "0x400110D")]
	[FieldOffset(Offset = "0xC")]
	protected int enemyID;

	[Token(Token = "0x600134F")]
	[Address(RVA = "0x38CB90", Offset = "0x38CB90", VA = "0x38CB90")]
	public ReflectionEnemyRequest(int enemyID, int reflectionID)
	{
	}

	[Token(Token = "0x6001350")]
	[Address(RVA = "0x38CD00", Offset = "0x38CD00", VA = "0x38CD00", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
