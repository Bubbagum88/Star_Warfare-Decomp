using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200007F")]
public class UINode
{
	[Token(Token = "0x4000285")]
	[FieldOffset(Offset = "0x8")]
	private int mVisibleFlag;

	[Token(Token = "0x4000286")]
	[FieldOffset(Offset = "0xC")]
	public Transform trans;

	[Token(Token = "0x4000287")]
	[FieldOffset(Offset = "0x10")]
	public UIWidget widget;

	[Token(Token = "0x4000288")]
	[FieldOffset(Offset = "0x14")]
	private bool mLastActive;

	[Token(Token = "0x4000289")]
	[FieldOffset(Offset = "0x18")]
	private Vector3 mLastPos;

	[Token(Token = "0x400028A")]
	[FieldOffset(Offset = "0x24")]
	private Quaternion mLastRot;

	[Token(Token = "0x400028B")]
	[FieldOffset(Offset = "0x34")]
	private Vector3 mLastScale;

	[Token(Token = "0x400028C")]
	[FieldOffset(Offset = "0x40")]
	private GameObject mGo;

	[Token(Token = "0x400028D")]
	[FieldOffset(Offset = "0x44")]
	private float mLastAlpha;

	[Token(Token = "0x400028E")]
	[FieldOffset(Offset = "0x48")]
	public int changeFlag;

	[Token(Token = "0x1700004F")]
	public int visibleFlag
	{
		[Token(Token = "0x60002C5")]
		[Address(RVA = "0x41563C", Offset = "0x41563C", VA = "0x41563C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60002C6")]
		[Address(RVA = "0x4156F4", Offset = "0x4156F4", VA = "0x4156F4")]
		set
		{
		}
	}

	[Token(Token = "0x60002C4")]
	[Address(RVA = "0x415560", Offset = "0x415560", VA = "0x415560")]
	public UINode(Transform t)
	{
	}

	[Token(Token = "0x60002C7")]
	[Address(RVA = "0x4157B4", Offset = "0x4157B4", VA = "0x4157B4")]
	public bool HasChanged()
	{
		return default;
	}
}
