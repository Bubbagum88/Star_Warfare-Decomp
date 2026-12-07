using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class DropTheFlagResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool bInit;

	[Token(Token = "0x1376")]
	[Address(RVA = "0x1AFCE8", Offset = "0x1AFCE8", VA = "0x1B3CE8")]
	public DropTheFlagResponse()
	{
	}

	[Token(Token = "0x1377")]
	[Address(RVA = "0x1AFCF0", Offset = "0x1AFCF0", VA = "0x1B3CF0", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1378")]
	[Address(RVA = "0x1AFDE8", Offset = "0x1AFDE8", VA = "0x1B3DE8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
