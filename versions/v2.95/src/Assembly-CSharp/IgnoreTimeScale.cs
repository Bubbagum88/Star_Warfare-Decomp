using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class IgnoreTimeScale : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float mRt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float mTimeStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private float mTimeDelta;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float mActual;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool mTimeStarted;

	[Token(Token = "0x0")]
	public float realTime
	{
		[Token(Token = "0x169")]
		[Address(RVA = "0x3AED4", Offset = "0x3AED4", VA = "0x3EED4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float realTimeDelta
	{
		[Token(Token = "0x16A")]
		[Address(RVA = "0x3AED8", Offset = "0x3AED8", VA = "0x3EED8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x168")]
	[Address(RVA = "0x2DDE4", Offset = "0x2DDE4", VA = "0x31DE4")]
	public IgnoreTimeScale()
	{
	}

	[Token(Token = "0x16B")]
	[Address(RVA = "0x3AEDC", Offset = "0x3AEDC", VA = "0x3EEDC", Slot = "4")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x16C")]
	[Address(RVA = "0x2F3A8", Offset = "0x2F3A8", VA = "0x333A8")]
	protected float UpdateRealTimeDelta()
	{
		return default;
	}
}
