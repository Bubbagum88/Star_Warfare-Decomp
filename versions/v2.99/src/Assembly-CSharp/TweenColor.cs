using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200008B")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5E9C", Offset = "0x3C5E9C")]
public class TweenColor : UITweener
{
	[Token(Token = "0x40002C8")]
	[FieldOffset(Offset = "0x60")]
	public Color from;

	[Token(Token = "0x40002C9")]
	[FieldOffset(Offset = "0x70")]
	public Color to;

	[Token(Token = "0x40002CA")]
	[FieldOffset(Offset = "0x80")]
	private Transform mTrans;

	[Token(Token = "0x40002CB")]
	[FieldOffset(Offset = "0x84")]
	private UIWidget mWidget;

	[Token(Token = "0x40002CC")]
	[FieldOffset(Offset = "0x88")]
	private Material mMat;

	[Token(Token = "0x40002CD")]
	[FieldOffset(Offset = "0x8C")]
	private Light mLight;

	[Token(Token = "0x17000062")]
	public Color color
	{
		[Token(Token = "0x600031F")]
		[Address(RVA = "0x19B014", Offset = "0x19B014", VA = "0x19B014")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000320")]
		[Address(RVA = "0x19B1C4", Offset = "0x19B1C4", VA = "0x19B1C4")]
		set
		{
		}
	}

	[Token(Token = "0x600031E")]
	[Address(RVA = "0x19AFB4", Offset = "0x19AFB4", VA = "0x19AFB4")]
	public TweenColor()
	{
	}

	[Token(Token = "0x6000321")]
	[Address(RVA = "0x19B3F8", Offset = "0x19B3F8", VA = "0x19B3F8")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000322")]
	[Address(RVA = "0x19B4FC", Offset = "0x19B4FC", VA = "0x19B4FC", Slot = "5")]
	protected override void OnUpdate(float factor, bool isFinished)
	{
	}

	[Token(Token = "0x6000323")]
	[Address(RVA = "0x19B568", Offset = "0x19B568", VA = "0x19B568")]
	public static TweenColor Begin(GameObject go, float duration, Color color)
	{
		return null;
	}
}
