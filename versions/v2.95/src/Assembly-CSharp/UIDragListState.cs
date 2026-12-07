using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class UIDragListState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UIDragList mUIDragList;

	[Token(Token = "0x18E2")]
	[Address(RVA = "0x23D59C", Offset = "0x23D59C", VA = "0x24159C")]
	public UIDragListState(UIDragList list)
	{
	}

	[Token(Token = "0x18E3")]
	[Address(RVA = "0x23D5B0", Offset = "0x23D5B0", VA = "0x2415B0")]
	protected UIDragList GetUIDragList()
	{
		return null;
	}

	[Token(Token = "0x18E4")]
	[Address(RVA = "0x23D5B4", Offset = "0x23D5B4", VA = "0x2415B4", Slot = "4")]
	public virtual void Active()
	{
	}

	[Token(Token = "0x18E5")]
	[Address(RVA = "0x23D5B8", Offset = "0x23D5B8", VA = "0x2415B8", Slot = "5")]
	public virtual void Update()
	{
	}
}
