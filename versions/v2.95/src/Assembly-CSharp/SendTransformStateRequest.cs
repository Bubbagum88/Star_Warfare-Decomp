using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SendTransformStateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short angleY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int timeStamp;

	[Token(Token = "0x1363")]
	[Address(RVA = "0x1AE594", Offset = "0x1AE594", VA = "0x1B2594")]
	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles)
	{
	}

	[Token(Token = "0x1364")]
	[Address(RVA = "0x1AE614", Offset = "0x1AE614", VA = "0x1B2614")]
	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles, int time)
	{
	}

	[Token(Token = "0x1365")]
	[Address(RVA = "0x1AE680", Offset = "0x1AE680", VA = "0x1B2680", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
