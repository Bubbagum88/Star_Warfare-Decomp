using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlasmaHitInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float lastExplodeTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int count;

	[Token(Token = "0x1E5C")]
	[Address(RVA = "0xC0744", Offset = "0xC0744", VA = "0xC4744")]
	public PlasmaHitInfo()
	{
	}
}
