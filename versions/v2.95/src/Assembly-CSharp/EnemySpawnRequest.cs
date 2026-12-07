using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemySpawnRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte eType;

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
	protected short round;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected byte index;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x13")]
	protected bool elite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected bool fromGrave;

	[Token(Token = "0x131B")]
	[Address(RVA = "0x1AB8E4", Offset = "0x1AB8E4", VA = "0x1AF8E4")]
	public EnemySpawnRequest(EnemyType enemyType, Vector3 pos, short round, byte index, bool elite, bool fromGrave)
	{
	}

	[Token(Token = "0x131C")]
	[Address(RVA = "0x1AB954", Offset = "0x1AB954", VA = "0x1AF954", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
