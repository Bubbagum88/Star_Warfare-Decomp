using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000470")]
public class PlasmaHitInfo
{
	[Token(Token = "0x4001E1A")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 pos;

	[Token(Token = "0x4001E1B")]
	[FieldOffset(Offset = "0x14")]
	public float time;

	[Token(Token = "0x4001E1C")]
	[FieldOffset(Offset = "0x18")]
	public float lastExplodeTime;

	[Token(Token = "0x4001E1D")]
	[FieldOffset(Offset = "0x1C")]
	public int count;

	[Token(Token = "0x6001E49")]
	[Address(RVA = "0x2F6EA0", Offset = "0x2F6EA0", VA = "0x2F6EA0")]
	public PlasmaHitInfo()
	{
	}
}
