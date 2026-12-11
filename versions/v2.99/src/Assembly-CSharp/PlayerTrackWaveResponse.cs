using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000329")]
internal class PlayerTrackWaveResponse : Response
{
	[Token(Token = "0x4001213")]
	[FieldOffset(Offset = "0x9")]
	public byte type;

	[Token(Token = "0x4001214")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 pos;

	[Token(Token = "0x4001215")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x4001216")]
	[FieldOffset(Offset = "0x24")]
	protected int trackingID;

	[Token(Token = "0x60013D0")]
	[Address(RVA = "0x3195A4", Offset = "0x3195A4", VA = "0x3195A4")]
	public PlayerTrackWaveResponse()
	{
	}

	[Token(Token = "0x60013D1")]
	[Address(RVA = "0x3195AC", Offset = "0x3195AC", VA = "0x3195AC", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013D2")]
	[Address(RVA = "0x319820", Offset = "0x319820", VA = "0x319820", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
