using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008A")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5E68", Offset = "0x3C5E68")]
public class TweenAlpha : UITweener
{
	[Token(Token = "0x40002C3")]
	[FieldOffset(Offset = "0x60")]
	public float from;

	[Token(Token = "0x40002C4")]
	[FieldOffset(Offset = "0x64")]
	public float to;

	[Token(Token = "0x40002C5")]
	[FieldOffset(Offset = "0x68")]
	private Transform mTrans;

	[Token(Token = "0x40002C6")]
	[FieldOffset(Offset = "0x6C")]
	private UIWidget mWidget;

	[Token(Token = "0x40002C7")]
	[FieldOffset(Offset = "0x70")]
	private UIPanel mPanel;

	[Token(Token = "0x17000061")]
	public float alpha
	{
		[Token(Token = "0x6000319")]
		[Address(RVA = "0x19AAE0", Offset = "0x19AAE0", VA = "0x19AAE0")]
		get
		{
			return default;
		}
		[Token(Token = "0x600031A")]
		[Address(RVA = "0x19AC04", Offset = "0x19AC04", VA = "0x19AC04")]
		set
		{
		}
	}

	[Token(Token = "0x6000318")]
	[Address(RVA = "0x19AACC", Offset = "0x19AACC", VA = "0x19AACC")]
	public TweenAlpha()
	{
	}

	[Token(Token = "0x600031B")]
	[Address(RVA = "0x19AD30", Offset = "0x19AD30", VA = "0x19AD30")]
	private void Awake()
	{
	}

	[Token(Token = "0x600031C")]
	[Address(RVA = "0x19AE00", Offset = "0x19AE00", VA = "0x19AE00", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x600031D")]
	[Address(RVA = "0x19AEBC", Offset = "0x19AEBC", VA = "0x19AEBC")]
	public static TweenAlpha Begin(GameObject go, float duration, float alpha)
	{
		return null;
	}
}
