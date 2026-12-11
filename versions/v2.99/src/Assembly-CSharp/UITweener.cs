using AnimationOrTween;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000093")]
public abstract class UITweener : IgnoreTimeScale
{
	[Token(Token = "0x2000094")]
	public enum Method
	{
		[Token(Token = "0x40002FA")]
		Linear,
		[Token(Token = "0x40002FB")]
		EaseIn,
		[Token(Token = "0x40002FC")]
		EaseOut,
		[Token(Token = "0x40002FD")]
		EaseInOut,
		[Token(Token = "0x40002FE")]
		BounceIn,
		[Token(Token = "0x40002FF")]
		BounceOut
	}

	[Token(Token = "0x2000095")]
	public enum Style
	{
		[Token(Token = "0x4000301")]
		Once,
		[Token(Token = "0x4000302")]
		Loop,
		[Token(Token = "0x4000303")]
		PingPong
	}

	[Token(Token = "0x2000096")]
	public delegate void OnFinished(UITweener tween);

	[Token(Token = "0x40002E9")]
	[FieldOffset(Offset = "0x20")]
	public OnFinished onFinished;

	[Token(Token = "0x40002EA")]
	[FieldOffset(Offset = "0x24")]
	public Method method;

	[Token(Token = "0x40002EB")]
	[FieldOffset(Offset = "0x28")]
	public Style style;

	[Token(Token = "0x40002EC")]
	[FieldOffset(Offset = "0x2C")]
	public AnimationCurve animationCurve;

	[Token(Token = "0x40002ED")]
	[FieldOffset(Offset = "0x30")]
	public bool ignoreTimeScale;

	[Token(Token = "0x40002EE")]
	[FieldOffset(Offset = "0x34")]
	public float delay;

	[Token(Token = "0x40002EF")]
	[FieldOffset(Offset = "0x38")]
	public float duration;

	[Token(Token = "0x40002F0")]
	[FieldOffset(Offset = "0x3C")]
	public bool steeperCurves;

	[Token(Token = "0x40002F1")]
	[FieldOffset(Offset = "0x40")]
	public int tweenGroup;

	[Token(Token = "0x40002F2")]
	[FieldOffset(Offset = "0x44")]
	public GameObject eventReceiver;

	[Token(Token = "0x40002F3")]
	[FieldOffset(Offset = "0x48")]
	public string callWhenFinished;

	[Token(Token = "0x40002F4")]
	[FieldOffset(Offset = "0x4C")]
	private bool mStarted;

	[Token(Token = "0x40002F5")]
	[FieldOffset(Offset = "0x50")]
	private float mStartTime;

	[Token(Token = "0x40002F6")]
	[FieldOffset(Offset = "0x54")]
	private float mDuration;

	[Token(Token = "0x40002F7")]
	[FieldOffset(Offset = "0x58")]
	private float mAmountPerDelta;

	[Token(Token = "0x40002F8")]
	[FieldOffset(Offset = "0x5C")]
	private float mFactor;

	[Token(Token = "0x1700006F")]
	public float amountPerDelta
	{
		[Token(Token = "0x600034D")]
		[Address(RVA = "0x5266AC", Offset = "0x5266AC", VA = "0x5266AC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000070")]
	public float tweenFactor
	{
		[Token(Token = "0x600034E")]
		[Address(RVA = "0x526778", Offset = "0x526778", VA = "0x526778")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000071")]
	public Direction direction
	{
		[Token(Token = "0x600034F")]
		[Address(RVA = "0x526780", Offset = "0x526780", VA = "0x526780")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x600034C")]
	[Address(RVA = "0x526530", Offset = "0x526530", VA = "0x526530")]
	protected UITweener()
	{
	}

	[Token(Token = "0x6000350")]
	[Address(RVA = "0x526798", Offset = "0x526798", VA = "0x526798")]
	private void Start()
	{
	}

	[Token(Token = "0x6000351")]
	[Address(RVA = "0x52679C", Offset = "0x52679C", VA = "0x52679C")]
	private void Update()
	{
	}

	[Token(Token = "0x6000352")]
	[Address(RVA = "0x5271EC", Offset = "0x5271EC", VA = "0x5271EC")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x6000353")]
	[Address(RVA = "0x526B84", Offset = "0x526B84", VA = "0x526B84")]
	public void Sample(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000354")]
	[Address(RVA = "0x5271F8", Offset = "0x5271F8", VA = "0x5271F8")]
	private float BounceLogic(float val)
	{
		return default;
	}

	[Token(Token = "0x6000355")]
	[Address(RVA = "0x5272C4", Offset = "0x5272C4", VA = "0x5272C4")]
	public void Play(bool forward)
	{
	}

	[Token(Token = "0x6000356")]
	[Address(RVA = "0x52737C", Offset = "0x52737C", VA = "0x52737C")]
	public void Reset()
	{
	}

	[Token(Token = "0x6000357")]
	[Address(RVA = "0x5273DC", Offset = "0x5273DC", VA = "0x5273DC")]
	public void Toggle()
	{
	}

	[Token(Token = "0x6000358")]
	protected abstract void OnUpdate(float factor, bool isFinished);

	[Token(Token = "0x6000359")]
	public static T Begin<T>(GameObject go, float duration) where T : UITweener
	{
		return null;
	}
}
