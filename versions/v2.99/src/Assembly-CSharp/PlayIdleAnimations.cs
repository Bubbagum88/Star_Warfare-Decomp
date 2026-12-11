using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000027")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4874", Offset = "0x3C4874")]
public class PlayIdleAnimations : MonoBehaviour
{
	[Token(Token = "0x40000B5")]
	[FieldOffset(Offset = "0xC")]
	private Animation mAnim;

	[Token(Token = "0x40000B6")]
	[FieldOffset(Offset = "0x10")]
	private AnimationClip mIdle;

	[Token(Token = "0x40000B7")]
	[FieldOffset(Offset = "0x14")]
	private List<AnimationClip> mBreaks;

	[Token(Token = "0x40000B8")]
	[FieldOffset(Offset = "0x18")]
	private float mNextBreak;

	[Token(Token = "0x40000B9")]
	[FieldOffset(Offset = "0x1C")]
	private int mLastIndex;

	[Token(Token = "0x600009E")]
	[Address(RVA = "0x31AB2C", Offset = "0x31AB2C", VA = "0x31AB2C")]
	public PlayIdleAnimations()
	{
	}

	[Token(Token = "0x600009F")]
	[Address(RVA = "0x31ABB8", Offset = "0x31ABB8", VA = "0x31ABB8")]
	private void Start()
	{
	}

	[Token(Token = "0x60000A0")]
	[Address(RVA = "0x31B288", Offset = "0x31B288", VA = "0x31B288")]
	private void Update()
	{
	}
}
