using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenAlpha : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public float from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public float to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIWidget mWidget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	public float alpha
	{
		[Token(Token = "0x272")]
		[Address(RVA = "0x428F8", Offset = "0x428F8", VA = "0x468F8")]
		get
		{
			return default;
		}
		[Token(Token = "0x273")]
		[Address(RVA = "0x42948", Offset = "0x42948", VA = "0x46948")]
		set
		{
		}
	}

	[Token(Token = "0x271")]
	[Address(RVA = "0x428E8", Offset = "0x428E8", VA = "0x468E8")]
	public TweenAlpha()
	{
	}

	[Token(Token = "0x274")]
	[Address(RVA = "0x429AC", Offset = "0x429AC", VA = "0x469AC")]
	private void Awake()
	{
	}

	[Token(Token = "0x275")]
	[Address(RVA = "0x42A34", Offset = "0x42A34", VA = "0x46A34", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x276")]
	[Address(RVA = "0x2D95C", Offset = "0x2D95C", VA = "0x3195C")]
	public static TweenAlpha Begin(GameObject go, float duration, float alpha)
	{
		return null;
	}
}
