using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class FLyGrenadeFindTargetResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int targetId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 pos;

	[Token(Token = "0x1390")]
	[Address(RVA = "0x1B3828", Offset = "0x1B3828", VA = "0x1B7828")]
	public FLyGrenadeFindTargetResponse()
	{
	}

	[Token(Token = "0x1391")]
	[Address(RVA = "0x1B3830", Offset = "0x1B3830", VA = "0x1B7830", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1392")]
	[Address(RVA = "0x1B3934", Offset = "0x1B3934", VA = "0x1B7934", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
