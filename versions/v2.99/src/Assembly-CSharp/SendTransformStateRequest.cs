using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000301")]
public class SendTransformStateRequest : Request
{
	[Token(Token = "0x4001165")]
	[FieldOffset(Offset = "0x8")]
	protected short x;

	[Token(Token = "0x4001166")]
	[FieldOffset(Offset = "0xA")]
	protected short y;

	[Token(Token = "0x4001167")]
	[FieldOffset(Offset = "0xC")]
	protected short z;

	[Token(Token = "0x4001168")]
	[FieldOffset(Offset = "0xE")]
	protected short angleY;

	[Token(Token = "0x4001169")]
	[FieldOffset(Offset = "0x10")]
	protected int timeStamp;

	[Token(Token = "0x600135E")]
	[Address(RVA = "0x1CE1E8", Offset = "0x1CE1E8", VA = "0x1CE1E8")]
	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles)
	{
	}

	[Token(Token = "0x600135F")]
	[Address(RVA = "0x1CE290", Offset = "0x1CE290", VA = "0x1CE290")]
	public SendTransformStateRequest(Vector3 pos, Vector3 elurAngles, int time)
	{
	}

	[Token(Token = "0x6001360")]
	[Address(RVA = "0x1CE314", Offset = "0x1CE314", VA = "0x1CE314", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
