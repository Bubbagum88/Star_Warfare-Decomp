using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000311")]
internal class FLyGrenadeFindTargetResponse : Response
{
	[Token(Token = "0x40011AE")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x40011AF")]
	[FieldOffset(Offset = "0x10")]
	public byte id;

	[Token(Token = "0x40011B0")]
	[FieldOffset(Offset = "0x14")]
	public int targetId;

	[Token(Token = "0x40011B1")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 pos;

	[Token(Token = "0x600138B")]
	[Address(RVA = "0x23C154", Offset = "0x23C154", VA = "0x23C154")]
	public FLyGrenadeFindTargetResponse()
	{
	}

	[Token(Token = "0x600138C")]
	[Address(RVA = "0x23C15C", Offset = "0x23C15C", VA = "0x23C15C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600138D")]
	[Address(RVA = "0x23C30C", Offset = "0x23C30C", VA = "0x23C30C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
