using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenScale : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public Vector3 from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public Vector3 to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	public bool updateTable;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UITable mTable;

	[Token(Token = "0x0")]
	public Transform cachedTransform
	{
		[Token(Token = "0x296")]
		[Address(RVA = "0x430BC", Offset = "0x430BC", VA = "0x470BC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Vector3 scale
	{
		[Token(Token = "0x297")]
		[Address(RVA = "0x430E8", Offset = "0x430E8", VA = "0x470E8")]
		get
		{
			return default;
		}
		[Token(Token = "0x298")]
		[Address(RVA = "0x2BEF0", Offset = "0x2BEF0", VA = "0x2FEF0")]
		set
		{
		}
	}

	[Token(Token = "0x295")]
	[Address(RVA = "0x4307C", Offset = "0x4307C", VA = "0x4707C")]
	public TweenScale()
	{
	}

	[Token(Token = "0x299")]
	[Address(RVA = "0x43108", Offset = "0x43108", VA = "0x47108", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x29A")]
	[Address(RVA = "0x2C038", Offset = "0x2C038", VA = "0x30038")]
	public static TweenScale Begin(GameObject go, float duration, Vector3 scale)
	{
		return null;
	}
}
