using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class UITweener : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public enum Method
	{
		[Token(Token = "0x0")]
		Linear,
		[Token(Token = "0x0")]
		EaseIn,
		[Token(Token = "0x0")]
		EaseOut,
		[Token(Token = "0x0")]
		EaseInOut,
		[Token(Token = "0x0")]
		BounceIn,
		[Token(Token = "0x0")]
		BounceOut
	}

	[Token(Token = "0x0")]
	public enum Style
	{
		[Token(Token = "0x0")]
		Once,
		[Token(Token = "0x0")]
		Loop,
		[Token(Token = "0x0")]
		PingPong
	}

	[Token(Token = "0x0")]
	public delegate void OnFinished(UITweener tween);

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public OnFinished onFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Method method;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Style style;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public AnimationCurve animationCurve;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public bool ignoreTimeScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public float delay;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public bool steeperCurves;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public int tweenGroup;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public GameObject eventReceiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public string callWhenFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private float mStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private float mDuration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private float mAmountPerDelta;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private float mFactor;

	[Token(Token = "0x0")]
	public float amountPerDelta
	{
		[Token(Token = "0x2A6")]
		[Address(RVA = "0x43C98", Offset = "0x43C98", VA = "0x47C98")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float tweenFactor
	{
		[Token(Token = "0x2A7")]
		[Address(RVA = "0x43CEC", Offset = "0x43CEC", VA = "0x47CEC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Direction direction
	{
		[Token(Token = "0x2A8")]
		[Address(RVA = "0x43CF0", Offset = "0x43CF0", VA = "0x47CF0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x2A5")]
	[Address(RVA = "0x43280", Offset = "0x43280", VA = "0x47280")]
	protected UITweener()
	{
	}

	[Token(Token = "0x2A9")]
	[Address(RVA = "0x43D08", Offset = "0x43D08", VA = "0x47D08")]
	private void Start()
	{
	}

	[Token(Token = "0x2AA")]
	[Address(RVA = "0x43D0C", Offset = "0x43D0C", VA = "0x47D0C")]
	private void Update()
	{
	}

	[Token(Token = "0x2AB")]
	[Address(RVA = "0x43F7C", Offset = "0x43F7C", VA = "0x47F7C")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x2AC")]
	[Address(RVA = "0x43848", Offset = "0x43848", VA = "0x47848")]
	public void Sample(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x2AD")]
	[Address(RVA = "0x43F84", Offset = "0x43F84", VA = "0x47F84")]
	private float BounceLogic(float val)
	{
		return default;
	}

	[Token(Token = "0x2AE")]
	[Address(RVA = "0x4403C", Offset = "0x4403C", VA = "0x4803C")]
	public void Play(bool forward)
	{
	}

	[Token(Token = "0x2AF")]
	[Address(RVA = "0x44074", Offset = "0x44074", VA = "0x48074")]
	public void Reset()
	{
	}

	[Token(Token = "0x2B0")]
	[Address(RVA = "0x440B8", Offset = "0x440B8", VA = "0x480B8")]
	public void Toggle()
	{
	}

	[Token(Token = "0x2B1")]
	protected abstract void OnUpdate(float factor, bool isFinished);

	[Token(Token = "0x2B2")]
	public static T Begin<T>(GameObject go, float duration) where T : UITweener
	{
		return null;
	}
}
