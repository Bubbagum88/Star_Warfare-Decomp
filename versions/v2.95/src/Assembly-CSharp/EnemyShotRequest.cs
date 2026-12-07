using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyShotRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte enemyType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short sx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short sy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short sz;

	[Token(Token = "0x1319")]
	[Address(RVA = "0x1AB78C", Offset = "0x1AB78C", VA = "0x1AF78C")]
	public EnemyShotRequest(byte enemyType, Vector3 pos, Vector3 speed)
	{
	}

	[Token(Token = "0x131A")]
	[Address(RVA = "0x1AB81C", Offset = "0x1AB81C", VA = "0x1AF81C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
