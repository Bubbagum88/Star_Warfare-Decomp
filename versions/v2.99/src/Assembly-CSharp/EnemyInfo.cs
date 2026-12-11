using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000313")]
public class EnemyInfo
{
	[Token(Token = "0x40011C2")]
	[FieldOffset(Offset = "0x8")]
	public EnemyType eType;

	[Token(Token = "0x40011C3")]
	[FieldOffset(Offset = "0xC")]
	public short enemyID;

	[Token(Token = "0x40011C4")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 pos;

	[Token(Token = "0x6001391")]
	[Address(RVA = "0x22A304", Offset = "0x22A304", VA = "0x22A304")]
	public EnemyInfo()
	{
	}
}
