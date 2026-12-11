using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000309")]
internal class DropTheFlagResponse : Response
{
	[Token(Token = "0x400117A")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x400117B")]
	[FieldOffset(Offset = "0x10")]
	protected Vector3 pos;

	[Token(Token = "0x400117C")]
	[FieldOffset(Offset = "0x1C")]
	protected bool bInit;

	[Token(Token = "0x6001371")]
	[Address(RVA = "0x364810", Offset = "0x364810", VA = "0x364810")]
	public DropTheFlagResponse()
	{
	}

	[Token(Token = "0x6001372")]
	[Address(RVA = "0x364818", Offset = "0x364818", VA = "0x364818", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001373")]
	[Address(RVA = "0x3649A8", Offset = "0x3649A8", VA = "0x3649A8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
