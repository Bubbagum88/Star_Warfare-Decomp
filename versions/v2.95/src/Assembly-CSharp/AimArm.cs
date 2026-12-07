using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AimArm
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Transform mShoulder;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Transform mElbow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Transform mHand;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Matrix4x4 mHandRelativeToWeapon;

	[Token(Token = "0x4AD")]
	[Address(RVA = "0x70FB4", Offset = "0x70FB4", VA = "0x74FB4")]
	public AimArm(Transform shoulder, Transform elbow, Transform hand)
	{
	}
}
