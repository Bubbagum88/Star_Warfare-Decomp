using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UINode
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int mVisibleFlag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Transform trans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UIWidget widget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private bool mLastActive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Vector3 mLastPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Quaternion mLastRot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Vector3 mLastScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private GameObject mGo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private float mLastAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public int changeFlag;

	[Token(Token = "0x0")]
	public int visibleFlag
	{
		[Token(Token = "0x218")]
		[Address(RVA = "0x40658", Offset = "0x40658", VA = "0x44658")]
		get
		{
			return default;
		}
		[Token(Token = "0x219")]
		[Address(RVA = "0x40688", Offset = "0x40688", VA = "0x44688")]
		set
		{
		}
	}

	[Token(Token = "0x217")]
	[Address(RVA = "0x405E0", Offset = "0x405E0", VA = "0x445E0")]
	public UINode(Transform t)
	{
	}

	[Token(Token = "0x21A")]
	[Address(RVA = "0x406B8", Offset = "0x406B8", VA = "0x446B8")]
	public bool HasChanged()
	{
		return default;
	}
}
