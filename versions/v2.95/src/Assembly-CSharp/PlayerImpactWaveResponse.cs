using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class PlayerImpactWaveResponse : Response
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

	[Token(Token = "0x13BD")]
	[Address(RVA = "0x1B76AC", Offset = "0x1B76AC", VA = "0x1BB6AC")]
	public PlayerImpactWaveResponse()
	{
	}

	[Token(Token = "0x13BE")]
	[Address(RVA = "0x1B76B4", Offset = "0x1B76B4", VA = "0x1BB6B4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13BF")]
	[Address(RVA = "0x1B7828", Offset = "0x1B7828", VA = "0x1BB828", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
