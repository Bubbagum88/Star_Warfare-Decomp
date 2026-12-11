using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008E")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6010", Offset = "0x3C6010")]
public class TweenPosition : UITweener
{
	[Token(Token = "0x40002D4")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 from;

	[Token(Token = "0x40002D5")]
	[FieldOffset(Offset = "0x6C")]
	public Vector3 to;

	[Token(Token = "0x40002D6")]
	[FieldOffset(Offset = "0x78")]
	private Transform mTrans;

	[Token(Token = "0x17000067")]
	public Transform cachedTransform
	{
		[Token(Token = "0x6000331")]
		[Address(RVA = "0x19BB88", Offset = "0x19BB88", VA = "0x19BB88")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000068")]
	public Vector3 position
	{
		[Token(Token = "0x6000332")]
		[Address(RVA = "0x19BC34", Offset = "0x19BC34", VA = "0x19BC34")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000333")]
		[Address(RVA = "0x19BC6C", Offset = "0x19BC6C", VA = "0x19BC6C")]
		set
		{
		}
	}

	[Token(Token = "0x6000330")]
	[Address(RVA = "0x19BB80", Offset = "0x19BB80", VA = "0x19BB80")]
	public TweenPosition()
	{
	}

	[Token(Token = "0x6000334")]
	[Address(RVA = "0x19BCBC", Offset = "0x19BCBC", VA = "0x19BCBC", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000335")]
	[Address(RVA = "0x19BE08", Offset = "0x19BE08", VA = "0x19BE08")]
	public static TweenPosition Begin(GameObject go, float duration, Vector3 pos)
	{
		return null;
	}
}
