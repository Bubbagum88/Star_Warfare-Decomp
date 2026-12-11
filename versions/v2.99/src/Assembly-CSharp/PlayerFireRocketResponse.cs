using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200031C")]
internal class PlayerFireRocketResponse : Response
{
	[Token(Token = "0x40011E9")]
	[FieldOffset(Offset = "0x9")]
	public byte type;

	[Token(Token = "0x40011EA")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 pos;

	[Token(Token = "0x40011EB")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x40011EC")]
	[FieldOffset(Offset = "0x24")]
	protected int trackingID;

	[Token(Token = "0x40011ED")]
	[FieldOffset(Offset = "0x28")]
	protected int damage;

	[Token(Token = "0x60013A9")]
	[Address(RVA = "0x30E234", Offset = "0x30E234", VA = "0x30E234")]
	public PlayerFireRocketResponse()
	{
	}

	[Token(Token = "0x60013AA")]
	[Address(RVA = "0x30E23C", Offset = "0x30E23C", VA = "0x30E23C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013AB")]
	[Address(RVA = "0x30E4D4", Offset = "0x30E4D4", VA = "0x30E4D4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
