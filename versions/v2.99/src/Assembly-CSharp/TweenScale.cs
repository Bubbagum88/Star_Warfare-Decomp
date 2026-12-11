using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000090")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6078", Offset = "0x3C6078")]
public class TweenScale : UITweener
{
	[Token(Token = "0x40002DA")]
	[FieldOffset(Offset = "0x60")]
	public Vector3 from;

	[Token(Token = "0x40002DB")]
	[FieldOffset(Offset = "0x6C")]
	public Vector3 to;

	[Token(Token = "0x40002DC")]
	[FieldOffset(Offset = "0x78")]
	public bool updateTable;

	[Token(Token = "0x40002DD")]
	[FieldOffset(Offset = "0x7C")]
	private Transform mTrans;

	[Token(Token = "0x40002DE")]
	[FieldOffset(Offset = "0x80")]
	private UITable mTable;

	[Token(Token = "0x1700006B")]
	public Transform cachedTransform
	{
		[Token(Token = "0x600033D")]
		[Address(RVA = "0x19C3D4", Offset = "0x19C3D4", VA = "0x19C3D4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700006C")]
	public Vector3 scale
	{
		[Token(Token = "0x600033E")]
		[Address(RVA = "0x19C480", Offset = "0x19C480", VA = "0x19C480")]
		get
		{
			return default;
		}
		[Token(Token = "0x600033F")]
		[Address(RVA = "0x19C4B8", Offset = "0x19C4B8", VA = "0x19C4B8")]
		set
		{
		}
	}

	[Token(Token = "0x600033C")]
	[Address(RVA = "0x19C30C", Offset = "0x19C30C", VA = "0x19C30C")]
	public TweenScale()
	{
	}

	[Token(Token = "0x6000340")]
	[Address(RVA = "0x19C508", Offset = "0x19C508", VA = "0x19C508", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000341")]
	[Address(RVA = "0x19C778", Offset = "0x19C778", VA = "0x19C778")]
	public static TweenScale Begin(GameObject go, float duration, Vector3 scale)
	{
		return null;
	}
}
