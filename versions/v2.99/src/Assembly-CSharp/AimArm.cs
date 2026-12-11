using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000D2")]
public class AimArm
{
	[Token(Token = "0x40004E3")]
	[FieldOffset(Offset = "0x8")]
	public Transform mShoulder;

	[Token(Token = "0x40004E4")]
	[FieldOffset(Offset = "0xC")]
	public Transform mElbow;

	[Token(Token = "0x40004E5")]
	[FieldOffset(Offset = "0x10")]
	public Transform mHand;

	[Token(Token = "0x40004E6")]
	[FieldOffset(Offset = "0x14")]
	public Matrix4x4 mHandRelativeToWeapon;

	[Token(Token = "0x6000548")]
	[Address(RVA = "0x3E2CA8", Offset = "0x3E2CA8", VA = "0x3E2CA8")]
	public AimArm(Transform shoulder, Transform elbow, Transform hand)
	{
	}
}
