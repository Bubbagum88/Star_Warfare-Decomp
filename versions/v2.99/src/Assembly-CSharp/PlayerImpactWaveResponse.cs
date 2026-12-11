using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000321")]
internal class PlayerImpactWaveResponse : Response
{
	[Token(Token = "0x40011FC")]
	[FieldOffset(Offset = "0x9")]
	public byte type;

	[Token(Token = "0x40011FD")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 pos;

	[Token(Token = "0x40011FE")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x40011FF")]
	[FieldOffset(Offset = "0x24")]
	protected int trackingID;

	[Token(Token = "0x60013B8")]
	[Address(RVA = "0x3123D0", Offset = "0x3123D0", VA = "0x3123D0")]
	public PlayerImpactWaveResponse()
	{
	}

	[Token(Token = "0x60013B9")]
	[Address(RVA = "0x3123D8", Offset = "0x3123D8", VA = "0x3123D8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013BA")]
	[Address(RVA = "0x31264C", Offset = "0x31264C", VA = "0x31264C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
