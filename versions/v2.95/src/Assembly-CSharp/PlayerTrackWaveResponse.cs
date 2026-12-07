using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class PlayerTrackWaveResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public byte type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int trackingID;

	[Token(Token = "0x13D2")]
	[Address(RVA = "0x1B9060", Offset = "0x1B9060", VA = "0x1BD060")]
	public PlayerTrackWaveResponse()
	{
	}

	[Token(Token = "0x13D3")]
	[Address(RVA = "0x1B9068", Offset = "0x1B9068", VA = "0x1BD068", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13D4")]
	[Address(RVA = "0x1B91DC", Offset = "0x1B91DC", VA = "0x1BD1DC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
