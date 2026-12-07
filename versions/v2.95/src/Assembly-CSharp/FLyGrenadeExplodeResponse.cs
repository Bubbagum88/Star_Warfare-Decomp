using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class FLyGrenadeExplodeResponse : Response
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

	[Token(Token = "0x138D")]
	[Address(RVA = "0x1B3614", Offset = "0x1B3614", VA = "0x1B7614")]
	public FLyGrenadeExplodeResponse()
	{
	}

	[Token(Token = "0x138E")]
	[Address(RVA = "0x1B361C", Offset = "0x1B361C", VA = "0x1B761C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x138F")]
	[Address(RVA = "0x1B3714", Offset = "0x1B3714", VA = "0x1B7714", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
