using Il2CppDummyDll;

[Token(Token = "0x20002E6")]
public class GetSceneStateRequest : Request
{
	[Token(Token = "0x40010C4")]
	[FieldOffset(Offset = "0x8")]
	public int playerHp;

	[Token(Token = "0x6001324")]
	[Address(RVA = "0x14EAF4", Offset = "0x14EAF4", VA = "0x14EAF4")]
	public GetSceneStateRequest(int hp)
	{
	}

	[Token(Token = "0x6001325")]
	[Address(RVA = "0x164200", Offset = "0x164200", VA = "0x164200", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
