using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200031D")]
internal class PlayerGravityForceResponse : Response
{
	[Token(Token = "0x40011EE")]
	[FieldOffset(Offset = "0xC")]
	public int targetId;

	[Token(Token = "0x40011EF")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x60013AC")]
	[Address(RVA = "0x30F7C0", Offset = "0x30F7C0", VA = "0x30F7C0")]
	public PlayerGravityForceResponse()
	{
	}

	[Token(Token = "0x60013AD")]
	[Address(RVA = "0x30F7C8", Offset = "0x30F7C8", VA = "0x30F7C8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013AE")]
	[Address(RVA = "0x30F930", Offset = "0x30F930", VA = "0x30F930", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
