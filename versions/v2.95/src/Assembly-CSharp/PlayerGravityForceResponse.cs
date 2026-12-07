using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class PlayerGravityForceResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int targetId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x13B1")]
	[Address(RVA = "0x1B69BC", Offset = "0x1B69BC", VA = "0x1BA9BC")]
	public PlayerGravityForceResponse()
	{
	}

	[Token(Token = "0x13B2")]
	[Address(RVA = "0x1B69C4", Offset = "0x1B69C4", VA = "0x1BA9C4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13B3")]
	[Address(RVA = "0x1B6AB0", Offset = "0x1B6AB0", VA = "0x1BAAB0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
