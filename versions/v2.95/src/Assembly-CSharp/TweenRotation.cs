using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenRotation : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public Vector3 from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public Vector3 to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0x290")]
		[Address(RVA = "0x42FA0", Offset = "0x42FA0", VA = "0x46FA0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Quaternion rotation
	{
		[Token(Token = "0x291")]
		[Address(RVA = "0x42FC8", Offset = "0x42FC8", VA = "0x46FC8")]
		get
		{
			return default;
		}
		[Token(Token = "0x292")]
		[Address(RVA = "0x2B9F8", Offset = "0x2B9F8", VA = "0x2F9F8")]
		set
		{
		}
	}

	[Token(Token = "0x28F")]
	[Address(RVA = "0x42F98", Offset = "0x42F98", VA = "0x46F98")]
	public TweenRotation()
	{
	}

	[Token(Token = "0x293")]
	[Address(RVA = "0x42FE8", Offset = "0x42FE8", VA = "0x46FE8", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x294")]
	[Address(RVA = "0x2BB88", Offset = "0x2BB88", VA = "0x2FB88")]
	public static TweenRotation Begin(GameObject go, float duration, Quaternion rot)
	{
		return null;
	}
}
