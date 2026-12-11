using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200030F")]
internal class FLyGrenadeCreateResponse : Response
{
	[Token(Token = "0x40011A7")]
	[FieldOffset(Offset = "0xC")]
	public int ownerId;

	[Token(Token = "0x40011A8")]
	[FieldOffset(Offset = "0x10")]
	public byte id;

	[Token(Token = "0x40011A9")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 pos;

	[Token(Token = "0x40011AA")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 dir;

	[Token(Token = "0x6001385")]
	[Address(RVA = "0x23B1B0", Offset = "0x23B1B0", VA = "0x23B1B0")]
	public FLyGrenadeCreateResponse()
	{
	}

	[Token(Token = "0x6001386")]
	[Address(RVA = "0x23B1B8", Offset = "0x23B1B8", VA = "0x23B1B8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001387")]
	[Address(RVA = "0x23B428", Offset = "0x23B428", VA = "0x23B428", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
