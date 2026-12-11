using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000091")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C60AC", Offset = "0x3C60AC")]
public class TweenTransform : UITweener
{
	[Token(Token = "0x40002DF")]
	[FieldOffset(Offset = "0x60")]
	public Transform from;

	[Token(Token = "0x40002E0")]
	[FieldOffset(Offset = "0x64")]
	public Transform to;

	[Token(Token = "0x40002E1")]
	[FieldOffset(Offset = "0x68")]
	public bool parentWhenFinished;

	[Token(Token = "0x40002E2")]
	[FieldOffset(Offset = "0x6C")]
	private Transform mTrans;

	[Token(Token = "0x40002E3")]
	[FieldOffset(Offset = "0x70")]
	private Vector3 mPos;

	[Token(Token = "0x40002E4")]
	[FieldOffset(Offset = "0x7C")]
	private Quaternion mRot;

	[Token(Token = "0x40002E5")]
	[FieldOffset(Offset = "0x8C")]
	private Vector3 mScale;

	[Token(Token = "0x6000342")]
	[Address(RVA = "0x19C890", Offset = "0x19C890", VA = "0x19C890")]
	public TweenTransform()
	{
	}

	[Token(Token = "0x6000343")]
	[Address(RVA = "0x19C898", Offset = "0x19C898", VA = "0x19C898", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000344")]
	[Address(RVA = "0x19D010", Offset = "0x19D010", VA = "0x19D010")]
	public static TweenTransform Begin(GameObject go, float duration, Transform to)
	{
		return null;
	}

	[Token(Token = "0x6000345")]
	[Address(RVA = "0x19D030", Offset = "0x19D030", VA = "0x19D030")]
	public static TweenTransform Begin(GameObject go, float duration, Transform from, Transform to)
	{
		return null;
	}
}
