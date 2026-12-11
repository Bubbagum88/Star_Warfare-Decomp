using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000338")]
internal class SendTransformStateResponse : Response
{
	[Token(Token = "0x4001281")]
	[FieldOffset(Offset = "0xC")]
	public int channelID;

	[Token(Token = "0x4001282")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x4001283")]
	[FieldOffset(Offset = "0x1C")]
	public float eY;

	[Token(Token = "0x4001284")]
	[FieldOffset(Offset = "0x20")]
	public int timeStamp;

	[Token(Token = "0x60013FD")]
	[Address(RVA = "0x1CE4B0", Offset = "0x1CE4B0", VA = "0x1CE4B0")]
	public SendTransformStateResponse()
	{
	}

	[Token(Token = "0x60013FE")]
	[Address(RVA = "0x1CE4B8", Offset = "0x1CE4B8", VA = "0x1CE4B8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013FF")]
	[Address(RVA = "0x1CE67C", Offset = "0x1CE67C", VA = "0x1CE67C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
