using Il2CppDummyDll;

[Token(Token = "0x200032E")]
public abstract class Response
{
	[Token(Token = "0x4001223")]
	[FieldOffset(Offset = "0x8")]
	public byte responseID;

	[Token(Token = "0x60013DF")]
	[Address(RVA = "0x38CE2C", Offset = "0x38CE2C", VA = "0x38CE2C")]
	protected Response()
	{
	}

	[Token(Token = "0x60013E0")]
	[Address(RVA = "0x399D9C", Offset = "0x399D9C", VA = "0x399D9C")]
	public static Response CreateResponse(byte responseID)
	{
		return null;
	}

	[Token(Token = "0x60013E1")]
	[Address(RVA = "0x39A924", Offset = "0x39A924", VA = "0x39A924", Slot = "4")]
	public virtual void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013E2")]
	public abstract void ProcessLogic();

	[Token(Token = "0x60013E3")]
	[Address(RVA = "0x39A928", Offset = "0x39A928", VA = "0x39A928", Slot = "6")]
	public virtual void ProcessRobotLogic(Robot robot)
	{
	}
}
