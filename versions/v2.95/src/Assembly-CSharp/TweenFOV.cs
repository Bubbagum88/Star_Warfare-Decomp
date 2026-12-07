using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenFOV : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public float to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private Camera mCam;

	[Token(Token = "0x0")]
	public Camera cachedCamera
	{
		[Token(Token = "0x27E")]
		[Address(RVA = "0x42C0C", Offset = "0x42C0C", VA = "0x46C0C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public float fov
	{
		[Token(Token = "0x27F")]
		[Address(RVA = "0x42C34", Offset = "0x42C34", VA = "0x46C34")]
		get
		{
			return default;
		}
		[Token(Token = "0x280")]
		[Address(RVA = "0x42C50", Offset = "0x42C50", VA = "0x46C50")]
		set
		{
		}
	}

	[Token(Token = "0x27D")]
	[Address(RVA = "0x42C04", Offset = "0x42C04", VA = "0x46C04")]
	public TweenFOV()
	{
	}

	[Token(Token = "0x281")]
	[Address(RVA = "0x42C70", Offset = "0x42C70", VA = "0x46C70", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x282")]
	[Address(RVA = "0x42CB4", Offset = "0x42CB4", VA = "0x46CB4")]
	public static TweenFOV Begin(GameObject go, float duration, float to)
	{
		return null;
	}
}
