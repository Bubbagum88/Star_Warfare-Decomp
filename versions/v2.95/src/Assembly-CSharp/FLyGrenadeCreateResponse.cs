using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class FLyGrenadeCreateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 dir;

	[Token(Token = "0x138A")]
	[Address(RVA = "0x1B31D0", Offset = "0x1B31D0", VA = "0x1B71D0")]
	public FLyGrenadeCreateResponse()
	{
	}

	[Token(Token = "0x138B")]
	[Address(RVA = "0x1B31D8", Offset = "0x1B31D8", VA = "0x1B71D8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x138C")]
	[Address(RVA = "0x1B3350", Offset = "0x1B3350", VA = "0x1B7350", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
