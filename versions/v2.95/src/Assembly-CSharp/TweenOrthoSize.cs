using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenOrthoSize : UITweener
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
		[Token(Token = "0x284")]
		[Address(RVA = "0x42D68", Offset = "0x42D68", VA = "0x46D68")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public float orthoSize
	{
		[Token(Token = "0x285")]
		[Address(RVA = "0x42D90", Offset = "0x42D90", VA = "0x46D90")]
		get
		{
			return default;
		}
		[Token(Token = "0x286")]
		[Address(RVA = "0x42DAC", Offset = "0x42DAC", VA = "0x46DAC")]
		set
		{
		}
	}

	[Token(Token = "0x283")]
	[Address(RVA = "0x42D60", Offset = "0x42D60", VA = "0x46D60")]
	public TweenOrthoSize()
	{
	}

	[Token(Token = "0x287")]
	[Address(RVA = "0x42DCC", Offset = "0x42DCC", VA = "0x46DCC", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x288")]
	[Address(RVA = "0x42E10", Offset = "0x42E10", VA = "0x46E10")]
	public static TweenOrthoSize Begin(GameObject go, float duration, float to)
	{
		return null;
	}
}
