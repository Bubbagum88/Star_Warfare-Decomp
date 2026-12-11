using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000CE")]
public class FloorInfo
{
	[Token(Token = "0x40004C8")]
	[FieldOffset(Offset = "0x8")]
	public float height;

	[Token(Token = "0x40004C9")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 normal;

	[Token(Token = "0x6000520")]
	[Address(RVA = "0x23A4F0", Offset = "0x23A4F0", VA = "0x23A4F0")]
	public FloorInfo()
	{
	}
}
