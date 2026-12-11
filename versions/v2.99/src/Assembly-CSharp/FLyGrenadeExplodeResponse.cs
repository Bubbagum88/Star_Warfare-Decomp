using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000310")]
internal class FLyGrenadeExplodeResponse : Response
{
	[Token(Token = "0x40011AB")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x40011AC")]
	[FieldOffset(Offset = "0x10")]
	public byte id;

	[Token(Token = "0x40011AD")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 pos;

	[Token(Token = "0x6001388")]
	[Address(RVA = "0x23BA9C", Offset = "0x23BA9C", VA = "0x23BA9C")]
	public FLyGrenadeExplodeResponse()
	{
	}

	[Token(Token = "0x6001389")]
	[Address(RVA = "0x23BAA4", Offset = "0x23BAA4", VA = "0x23BAA4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x600138A")]
	[Address(RVA = "0x23BC30", Offset = "0x23BC30", VA = "0x23BC30", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
