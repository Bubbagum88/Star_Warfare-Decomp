using Il2CppDummyDll;

[Token(Token = "0x20003E5")]
public class CalculatePositionState : UIDragListState
{
	[Token(Token = "0x4001941")]
	[FieldOffset(Offset = "0xC")]
	private float moveSpeed;

	[Token(Token = "0x6001988")]
	[Address(RVA = "0x254434", Offset = "0x254434", VA = "0x254434")]
	public CalculatePositionState(UIDragList list, float moveSpeed)
	{
	}

	[Token(Token = "0x6001989")]
	[Address(RVA = "0x254454", Offset = "0x254454", VA = "0x254454", Slot = "4")]
	public override void Active()
	{
	}
}
