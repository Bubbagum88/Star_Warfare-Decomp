using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200006D")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5A08", Offset = "0x3C5A08")]
public class IgnoreTimeScale : MonoBehaviour
{
	[Token(Token = "0x4000247")]
	[FieldOffset(Offset = "0xC")]
	private float mRt;

	[Token(Token = "0x4000248")]
	[FieldOffset(Offset = "0x10")]
	private float mTimeStart;

	[Token(Token = "0x4000249")]
	[FieldOffset(Offset = "0x14")]
	private float mTimeDelta;

	[Token(Token = "0x400024A")]
	[FieldOffset(Offset = "0x18")]
	private float mActual;

	[Token(Token = "0x400024B")]
	[FieldOffset(Offset = "0x1C")]
	private bool mTimeStarted;

	[Token(Token = "0x1700003E")]
	public float realTime
	{
		[Token(Token = "0x6000216")]
		[Address(RVA = "0x1E7ED0", Offset = "0x1E7ED0", VA = "0x1E7ED0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700003F")]
	public float realTimeDelta
	{
		[Token(Token = "0x6000217")]
		[Address(RVA = "0x1E7ED8", Offset = "0x1E7ED8", VA = "0x1E7ED8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000215")]
	[Address(RVA = "0x1E7EC8", Offset = "0x1E7EC8", VA = "0x1E7EC8")]
	public IgnoreTimeScale()
	{
	}

	[Token(Token = "0x6000218")]
	[Address(RVA = "0x1E7EE0", Offset = "0x1E7EE0", VA = "0x1E7EE0", Slot = "4")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x6000219")]
	[Address(RVA = "0x1E7F10", Offset = "0x1E7F10", VA = "0x1E7F10")]
	protected float UpdateRealTimeDelta()
	{
		return default;
	}
}
