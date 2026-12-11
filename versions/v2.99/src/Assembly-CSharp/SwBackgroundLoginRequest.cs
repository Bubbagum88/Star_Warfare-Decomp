using Il2CppDummyDll;

[Token(Token = "0x20002A9")]
public class SwBackgroundLoginRequest : SwLoginRequest
{
	[Token(Token = "0x4000F98")]
	[FieldOffset(Offset = "0x18")]
	protected long mReceiveNextLoginInterval;

	[Token(Token = "0x600127A")]
	[Address(RVA = "0x17C510", Offset = "0x17C510", VA = "0x17C510")]
	public SwBackgroundLoginRequest()
	{
	}

	[Token(Token = "0x600127B")]
	[Address(RVA = "0x17C520", Offset = "0x17C520", VA = "0x17C520", Slot = "5")]
	protected override string GetUrl()
	{
		return null;
	}

	[Token(Token = "0x600127C")]
	[Address(RVA = "0x17CE94", Offset = "0x17CE94", VA = "0x17CE94", Slot = "6")]
	protected override void ReadData(BytesBuffer bb)
	{
	}

	[Token(Token = "0x600127D")]
	[Address(RVA = "0x17CF6C", Offset = "0x17CF6C", VA = "0x17CF6C", Slot = "7")]
	public override void ProcessLogic()
	{
	}
}
