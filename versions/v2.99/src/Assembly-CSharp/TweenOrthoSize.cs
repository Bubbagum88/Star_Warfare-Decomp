using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008D")]
[Attribute(Name = "RequireComponent", RVA = "0x3C5F70", Offset = "0x3C5F70")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5F70", Offset = "0x3C5F70")]
public class TweenOrthoSize : UITweener
{
	[Token(Token = "0x40002D1")]
	[FieldOffset(Offset = "0x60")]
	public float from;

	[Token(Token = "0x40002D2")]
	[FieldOffset(Offset = "0x64")]
	public float to;

	[Token(Token = "0x40002D3")]
	[FieldOffset(Offset = "0x68")]
	private Camera mCam;

	[Token(Token = "0x17000065")]
	public Camera cachedCamera
	{
		[Token(Token = "0x600032B")]
		[Address(RVA = "0x19B90C", Offset = "0x19B90C", VA = "0x19B90C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000066")]
	public float orthoSize
	{
		[Token(Token = "0x600032C")]
		[Address(RVA = "0x19B9C4", Offset = "0x19B9C4", VA = "0x19B9C4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600032D")]
		[Address(RVA = "0x19B9F0", Offset = "0x19B9F0", VA = "0x19B9F0")]
		set
		{
		}
	}

	[Token(Token = "0x600032A")]
	[Address(RVA = "0x19B904", Offset = "0x19B904", VA = "0x19B904")]
	public TweenOrthoSize()
	{
	}

	[Token(Token = "0x600032E")]
	[Address(RVA = "0x19BA24", Offset = "0x19BA24", VA = "0x19BA24", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x600032F")]
	[Address(RVA = "0x19BA88", Offset = "0x19BA88", VA = "0x19BA88")]
	public static TweenOrthoSize Begin(GameObject go, float duration, float to)
	{
		return null;
	}
}
