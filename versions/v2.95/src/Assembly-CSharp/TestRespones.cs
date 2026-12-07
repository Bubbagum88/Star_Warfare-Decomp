using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class TestRespones : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int test1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int test2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int test3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int test4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int test5;

	[Token(Token = "0x130D")]
	[Address(RVA = "0x1AB27C", Offset = "0x1AB27C", VA = "0x1AF27C")]
	public TestRespones()
	{
	}

	[Token(Token = "0x130E")]
	[Address(RVA = "0x1AB284", Offset = "0x1AB284", VA = "0x1AF284", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x130F")]
	[Address(RVA = "0x1AB2F8", Offset = "0x1AB2F8", VA = "0x1AF2F8", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x1310")]
	[Address(RVA = "0x1AB2FC", Offset = "0x1AB2FC", VA = "0x1AF2FC", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
