using Il2CppDummyDll;

[Token(Token = "0x200033E")]
internal class VSGameEndResponse : Response
{
	[Token(Token = "0x4001291")]
	[FieldOffset(Offset = "0x9")]
	protected byte id;

	[Token(Token = "0x6001410")]
	[Address(RVA = "0x2CB43C", Offset = "0x2CB43C", VA = "0x2CB43C")]
	public VSGameEndResponse()
	{
	}

	[Token(Token = "0x6001411")]
	[Address(RVA = "0x2CB444", Offset = "0x2CB444", VA = "0x2CB444", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001412")]
	[Address(RVA = "0x2CB4D4", Offset = "0x2CB4D4", VA = "0x2CB4D4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
