using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000B6")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C6E10", Offset = "0x3C6E10")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6E10", Offset = "0x3C6E10")]
public class UISpriteAnimation : MonoBehaviour
{
	[Token(Token = "0x4000419")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	private int mFPS;

	[Token(Token = "0x400041A")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private string mPrefix;

	[Token(Token = "0x400041B")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private bool mLoop;

	[Token(Token = "0x400041C")]
	[FieldOffset(Offset = "0x18")]
	private UISprite mSprite;

	[Token(Token = "0x400041D")]
	[FieldOffset(Offset = "0x1C")]
	private float mDelta;

	[Token(Token = "0x400041E")]
	[FieldOffset(Offset = "0x20")]
	private int mIndex;

	[Token(Token = "0x400041F")]
	[FieldOffset(Offset = "0x24")]
	private bool mActive;

	[Token(Token = "0x4000420")]
	[FieldOffset(Offset = "0x28")]
	private List<string> mSpriteNames;

	[Token(Token = "0x170000C8")]
	public int frames
	{
		[Token(Token = "0x6000484")]
		[Address(RVA = "0x5182A0", Offset = "0x5182A0", VA = "0x5182A0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170000C9")]
	public int framesPerSecond
	{
		[Token(Token = "0x6000485")]
		[Address(RVA = "0x518314", Offset = "0x518314", VA = "0x518314")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000486")]
		[Address(RVA = "0x51831C", Offset = "0x51831C", VA = "0x51831C")]
		set
		{
		}
	}

	[Token(Token = "0x170000CA")]
	public string namePrefix
	{
		[Token(Token = "0x6000487")]
		[Address(RVA = "0x518324", Offset = "0x518324", VA = "0x518324")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000488")]
		[Address(RVA = "0x51832C", Offset = "0x51832C", VA = "0x51832C")]
		set
		{
		}
	}

	[Token(Token = "0x170000CB")]
	public bool loop
	{
		[Token(Token = "0x6000489")]
		[Address(RVA = "0x5186FC", Offset = "0x5186FC", VA = "0x5186FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x600048A")]
		[Address(RVA = "0x518704", Offset = "0x518704", VA = "0x518704")]
		set
		{
		}
	}

	[Token(Token = "0x170000CC")]
	public bool isPlaying
	{
		[Token(Token = "0x600048B")]
		[Address(RVA = "0x51870C", Offset = "0x51870C", VA = "0x51870C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000483")]
	[Address(RVA = "0x5181B8", Offset = "0x5181B8", VA = "0x5181B8")]
	public UISpriteAnimation()
	{
	}

	[Token(Token = "0x600048C")]
	[Address(RVA = "0x518714", Offset = "0x518714", VA = "0x518714")]
	private void Start()
	{
	}

	[Token(Token = "0x600048D")]
	[Address(RVA = "0x518718", Offset = "0x518718", VA = "0x518718")]
	private void Update()
	{
	}

	[Token(Token = "0x600048E")]
	[Address(RVA = "0x5183D4", Offset = "0x5183D4", VA = "0x5183D4")]
	private void RebuildSpriteList()
	{
	}

	[Token(Token = "0x600048F")]
	[Address(RVA = "0x5188F8", Offset = "0x5188F8", VA = "0x5188F8")]
	public void Reset()
	{
	}
}
