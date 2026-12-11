using Il2CppDummyDll;

[Token(Token = "0x20003E4")]
public abstract class UIDragListState
{
	[Token(Token = "0x4001940")]
	[FieldOffset(Offset = "0x8")]
	private UIDragList mUIDragList;

	[Token(Token = "0x6001984")]
	[Address(RVA = "0x4B3C88", Offset = "0x4B3C88", VA = "0x4B3C88")]
	public UIDragListState(UIDragList list)
	{
	}

	[Token(Token = "0x6001985")]
	[Address(RVA = "0x4B3CA8", Offset = "0x4B3CA8", VA = "0x4B3CA8")]
	protected UIDragList GetUIDragList()
	{
		return null;
	}

	[Token(Token = "0x6001986")]
	[Address(RVA = "0x4B3CB0", Offset = "0x4B3CB0", VA = "0x4B3CB0", Slot = "4")]
	public virtual void Active()
	{
	}

	[Token(Token = "0x6001987")]
	[Address(RVA = "0x4B3CB4", Offset = "0x4B3CB4", VA = "0x4B3CB4", Slot = "5")]
	public virtual void Update()
	{
	}
}
