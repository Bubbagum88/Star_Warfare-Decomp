using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6044", Offset = "0x3C6044")]
public class TweenRotation : UITweener
{
	[Token(Token = "0x40002D7")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 from;

	[Token(Token = "0x40002D8")]
	[FieldOffset(Offset = "0x6C")]
	public Vector3 to;

	[Token(Token = "0x40002D9")]
	[FieldOffset(Offset = "0x78")]
	private Transform mTrans;

	[Token(Token = "0x17000069")]
	public Transform cachedTransform
	{
		[Token(Token = "0x6000337")]
		[Address(RVA = "0x19BF28", Offset = "0x19BF28", VA = "0x19BF28")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700006A")]
	public Quaternion rotation
	{
		[Token(Token = "0x6000338")]
		[Address(RVA = "0x19BFD4", Offset = "0x19BFD4", VA = "0x19BFD4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000339")]
		[Address(RVA = "0x19C00C", Offset = "0x19C00C", VA = "0x19C00C")]
		set
		{
		}
	}

	[Token(Token = "0x6000336")]
	[Address(RVA = "0x19BF20", Offset = "0x19BF20", VA = "0x19BF20")]
	public TweenRotation()
	{
	}

	[Token(Token = "0x600033A")]
	[Address(RVA = "0x19C064", Offset = "0x19C064", VA = "0x19C064", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x600033B")]
	[Address(RVA = "0x19C1AC", Offset = "0x19C1AC", VA = "0x19C1AC")]
	public static TweenRotation Begin(GameObject go, float duration, Quaternion rot)
	{
		return null;
	}
}
