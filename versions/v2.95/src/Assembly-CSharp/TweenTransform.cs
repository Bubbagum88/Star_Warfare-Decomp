using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenTransform : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public Transform from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public Transform to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public bool parentWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private Vector3 mPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private Quaternion mRot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private Vector3 mScale;

	[Token(Token = "0x29B")]
	[Address(RVA = "0x4327C", Offset = "0x4327C", VA = "0x4727C")]
	public TweenTransform()
	{
	}

	[Token(Token = "0x29C")]
	[Address(RVA = "0x433B4", Offset = "0x433B4", VA = "0x473B4", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x29D")]
	[Address(RVA = "0x43794", Offset = "0x43794", VA = "0x47794")]
	public static TweenTransform Begin(GameObject go, float duration, Transform to)
	{
		return null;
	}

	[Token(Token = "0x29E")]
	[Address(RVA = "0x437A8", Offset = "0x437A8", VA = "0x477A8")]
	public static TweenTransform Begin(GameObject go, float duration, Transform from, Transform to)
	{
		return null;
	}
}
