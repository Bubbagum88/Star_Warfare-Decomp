using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class SendTransformStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float eY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int timeStamp;

	[Token(Token = "0x1402")]
	[Address(RVA = "0x1BB594", Offset = "0x1BB594", VA = "0x1BF594")]
	public SendTransformStateResponse()
	{
	}

	[Token(Token = "0x1403")]
	[Address(RVA = "0x1BC69C", Offset = "0x1BC69C", VA = "0x1C069C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1404")]
	[Address(RVA = "0x1BC7A4", Offset = "0x1BC7A4", VA = "0x1C07A4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
