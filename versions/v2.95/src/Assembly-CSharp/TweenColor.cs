using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TweenColor : UITweener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	public Color from;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public Color to;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIWidget mWidget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private Material mMat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private Light mLight;

	[Token(Token = "0x0")]
	public Color color
	{
		[Token(Token = "0x278")]
		[Address(RVA = "0x42AA4", Offset = "0x42AA4", VA = "0x46AA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x279")]
		[Address(RVA = "0x29F48", Offset = "0x29F48", VA = "0x2DF48")]
		set
		{
		}
	}

	[Token(Token = "0x277")]
	[Address(RVA = "0x42A60", Offset = "0x42A60", VA = "0x46A60")]
	public TweenColor()
	{
	}

	[Token(Token = "0x27A")]
	[Address(RVA = "0x42B2C", Offset = "0x42B2C", VA = "0x46B2C")]
	private void Awake()
	{
	}

	[Token(Token = "0x27B")]
	[Address(RVA = "0x42BB4", Offset = "0x42BB4", VA = "0x46BB4", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x27C")]
	[Address(RVA = "0x29E74", Offset = "0x29E74", VA = "0x2DE74")]
	public static TweenColor Begin(GameObject go, float duration, Color color)
	{
		return null;
	}
}
