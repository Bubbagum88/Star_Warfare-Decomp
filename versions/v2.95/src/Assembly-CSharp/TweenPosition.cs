using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenPosition : UITweener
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
		[Token(Token = "0x28A")]
		[Address(RVA = "0x42EC4", Offset = "0x42EC4", VA = "0x46EC4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Vector3 position
	{
		[Token(Token = "0x28B")]
		[Address(RVA = "0x42EEC", Offset = "0x42EEC", VA = "0x46EEC")]
		get
		{
			return default;
		}
		[Token(Token = "0x28C")]
		[Address(RVA = "0x2ADD4", Offset = "0x2ADD4", VA = "0x2EDD4")]
		set
		{
		}
	}

	[Token(Token = "0x289")]
	[Address(RVA = "0x42EBC", Offset = "0x42EBC", VA = "0x46EBC")]
	public TweenPosition()
	{
	}

	[Token(Token = "0x28D")]
	[Address(RVA = "0x42F0C", Offset = "0x42F0C", VA = "0x46F0C", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x28E")]
	[Address(RVA = "0x2AF1C", Offset = "0x2AF1C", VA = "0x2EF1C")]
	public static TweenPosition Begin(GameObject go, float duration, Vector3 pos)
	{
		return null;
	}
}
