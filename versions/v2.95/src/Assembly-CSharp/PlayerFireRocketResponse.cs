using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class PlayerFireRocketResponse : Response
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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected int damage;

	[Token(Token = "0x13AE")]
	[Address(RVA = "0x1B5D60", Offset = "0x1B5D60", VA = "0x1B9D60")]
	public PlayerFireRocketResponse()
	{
	}

	[Token(Token = "0x13AF")]
	[Address(RVA = "0x1B5D68", Offset = "0x1B5D68", VA = "0x1B9D68", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13B0")]
	[Address(RVA = "0x1B5EE4", Offset = "0x1B5EE4", VA = "0x1B9EE4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
