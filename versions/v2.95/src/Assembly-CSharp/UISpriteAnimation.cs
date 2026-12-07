using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISpriteAnimation : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int mFPS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private string mPrefix;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private bool mLoop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UISprite mSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float mDelta;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int mIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private bool mActive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private List<string> mSpriteNames;

	[Token(Token = "0x0")]
	public int frames
	{
		[Token(Token = "0x3DD")]
		[Address(RVA = "0x58B14", Offset = "0x58B14", VA = "0x5CB14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int framesPerSecond
	{
		[Token(Token = "0x3DE")]
		[Address(RVA = "0x58B38", Offset = "0x58B38", VA = "0x5CB38")]
		get
		{
			return default;
		}
		[Token(Token = "0x3DF")]
		[Address(RVA = "0x58B3C", Offset = "0x58B3C", VA = "0x5CB3C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string namePrefix
	{
		[Token(Token = "0x3E0")]
		[Address(RVA = "0x58B40", Offset = "0x58B40", VA = "0x5CB40")]
		get
		{
			return null;
		}
		[Token(Token = "0x3E1")]
		[Address(RVA = "0x58B44", Offset = "0x58B44", VA = "0x5CB44")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool loop
	{
		[Token(Token = "0x3E2")]
		[Address(RVA = "0x58D74", Offset = "0x58D74", VA = "0x5CD74")]
		get
		{
			return default;
		}
		[Token(Token = "0x3E3")]
		[Address(RVA = "0x58D78", Offset = "0x58D78", VA = "0x5CD78")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool isPlaying
	{
		[Token(Token = "0x3E4")]
		[Address(RVA = "0x58D7C", Offset = "0x58D7C", VA = "0x5CD7C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x3DC")]
	[Address(RVA = "0x58A50", Offset = "0x58A50", VA = "0x5CA50")]
	public UISpriteAnimation()
	{
	}

	[Token(Token = "0x3E5")]
	[Address(RVA = "0x58D84", Offset = "0x58D84", VA = "0x5CD84")]
	private void Start()
	{
	}

	[Token(Token = "0x3E6")]
	[Address(RVA = "0x58D88", Offset = "0x58D88", VA = "0x5CD88")]
	private void Update()
	{
	}

	[Token(Token = "0x3E7")]
	[Address(RVA = "0x58BC8", Offset = "0x58BC8", VA = "0x5CBC8")]
	private void RebuildSpriteList()
	{
	}

	[Token(Token = "0x3E8")]
	[Address(RVA = "0x58EA4", Offset = "0x58EA4", VA = "0x5CEA4")]
	public void Reset()
	{
	}
}
