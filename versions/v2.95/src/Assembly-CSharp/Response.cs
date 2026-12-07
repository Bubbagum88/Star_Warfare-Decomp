using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public byte responseID;

	[Token(Token = "0x13E7")]
	[Address(RVA = "0x1AF2F4", Offset = "0x1AF2F4", VA = "0x1B32F4")]
	protected Response()
	{
	}

	[Token(Token = "0x13E8")]
	[Address(RVA = "0x1BA9E4", Offset = "0x1BA9E4", VA = "0x1BE9E4")]
	public static Response CreateResponse(byte responseID)
	{
		return null;
	}

	[Token(Token = "0x13E9")]
	[Address(RVA = "0x1BB6E4", Offset = "0x1BB6E4", VA = "0x1BF6E4", Slot = "4")]
	public virtual void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13EA")]
	public abstract void ProcessLogic();

	[Token(Token = "0x13EB")]
	[Address(RVA = "0x1BB6E8", Offset = "0x1BB6E8", VA = "0x1BF6E8", Slot = "6")]
	public virtual void ProcessRobotLogic(Robot robot)
	{
	}
}
