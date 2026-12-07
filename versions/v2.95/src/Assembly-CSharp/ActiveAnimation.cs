using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ActiveAnimation : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public delegate void OnFinished(ActiveAnimation anim);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public string callWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Animation mAnim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Direction mLastDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private Direction mDisableDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private bool mNotify;

	[Token(Token = "0x0")]
	public bool isPlaying
	{
		[Token(Token = "0x123")]
		[Address(RVA = "0x39450", Offset = "0x39450", VA = "0x3D450")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x122")]
	[Address(RVA = "0x39448", Offset = "0x39448", VA = "0x3D448")]
	public ActiveAnimation()
	{
	}

	[Token(Token = "0x124")]
	[Address(RVA = "0x2B508", Offset = "0x2B508", VA = "0x2F508")]
	public void Reset()
	{
	}

	[Token(Token = "0x125")]
	[Address(RVA = "0x39734", Offset = "0x39734", VA = "0x3D734")]
	private void Update()
	{
	}

	[Token(Token = "0x126")]
	[Address(RVA = "0x39BF0", Offset = "0x39BF0", VA = "0x3DBF0")]
	private void Play(string clipName, Direction playDirection)
	{
	}

	[Token(Token = "0x127")]
	[Address(RVA = "0x2B354", Offset = "0x2B354", VA = "0x2F354")]
	public static ActiveAnimation Play(Animation anim, string clipName, Direction playDirection, EnableCondition enableBeforePlay, DisableCondition disableCondition)
	{
		return null;
	}

	[Token(Token = "0x128")]
	[Address(RVA = "0x3A070", Offset = "0x3A070", VA = "0x3E070")]
	public static ActiveAnimation Play(Animation anim, string clipName, Direction playDirection)
	{
		return null;
	}

	[Token(Token = "0x129")]
	[Address(RVA = "0x2DA08", Offset = "0x2DA08", VA = "0x31A08")]
	public static ActiveAnimation Play(Animation anim, Direction playDirection)
	{
		return null;
	}
}
