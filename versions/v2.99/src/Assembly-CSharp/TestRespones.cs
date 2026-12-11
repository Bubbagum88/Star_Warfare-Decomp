using Il2CppDummyDll;

[Token(Token = "0x20002DA")]
internal class TestRespones : Response
{
	[Token(Token = "0x400103D")]
	[FieldOffset(Offset = "0xC")]
	public int test1;

	[Token(Token = "0x400103E")]
	[FieldOffset(Offset = "0x10")]
	public int test2;

	[Token(Token = "0x400103F")]
	[FieldOffset(Offset = "0x14")]
	public int test3;

	[Token(Token = "0x4001040")]
	[FieldOffset(Offset = "0x18")]
	public int test4;

	[Token(Token = "0x4001041")]
	[FieldOffset(Offset = "0x1C")]
	public int test5;

	[Token(Token = "0x6001308")]
	[Address(RVA = "0x1854CC", Offset = "0x1854CC", VA = "0x1854CC")]
	public TestRespones()
	{
	}

	[Token(Token = "0x6001309")]
	[Address(RVA = "0x1854D4", Offset = "0x1854D4", VA = "0x1854D4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600130A")]
	[Address(RVA = "0x185570", Offset = "0x185570", VA = "0x185570", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x600130B")]
	[Address(RVA = "0x185574", Offset = "0x185574", VA = "0x185574", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
