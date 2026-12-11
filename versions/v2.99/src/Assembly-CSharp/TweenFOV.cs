using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008C")]
[Attribute(Name = "RequireComponent", RVA = "0x3C5ED0", Offset = "0x3C5ED0")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5ED0", Offset = "0x3C5ED0")]
public class TweenFOV : UITweener
{
	[Token(Token = "0x40002CE")]
	[FieldOffset(Offset = "0x60")]
	public float from;

	[Token(Token = "0x40002CF")]
	[FieldOffset(Offset = "0x64")]
	public float to;

	[Token(Token = "0x40002D0")]
	[FieldOffset(Offset = "0x68")]
	private Camera mCam;

	[Token(Token = "0x17000063")]
	public Camera cachedCamera
	{
		[Token(Token = "0x6000325")]
		[Address(RVA = "0x19B690", Offset = "0x19B690", VA = "0x19B690")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000064")]
	public float fov
	{
		[Token(Token = "0x6000326")]
		[Address(RVA = "0x19B748", Offset = "0x19B748", VA = "0x19B748")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000327")]
		[Address(RVA = "0x19B774", Offset = "0x19B774", VA = "0x19B774")]
		set
		{
		}
	}

	[Token(Token = "0x6000324")]
	[Address(RVA = "0x19B688", Offset = "0x19B688", VA = "0x19B688")]
	public TweenFOV()
	{
	}

	[Token(Token = "0x6000328")]
	[Address(RVA = "0x19B7A8", Offset = "0x19B7A8", VA = "0x19B7A8", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000329")]
	[Address(RVA = "0x19B80C", Offset = "0x19B80C", VA = "0x19B80C")]
	public static TweenFOV Begin(GameObject go, float duration, float to)
	{
		return null;
	}
}
