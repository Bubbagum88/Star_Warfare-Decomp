using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class EnemyInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public EnemyType eType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public short enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x1396")]
	[Address(RVA = "0x1B3E00", Offset = "0x1B3E00", VA = "0x1B7E00")]
	public EnemyInfo()
	{
	}
}
