using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000141")]
public class iPhoneInputMgr
{
	[Token(Token = "0x4000751")]
	[FieldOffset(Offset = "0x0")]
	private static UITouchInner[] touches;

	[Token(Token = "0x4000752")]
	[FieldOffset(Offset = "0x4")]
	private static bool buttonDown;

	[Token(Token = "0x4000753")]
	[FieldOffset(Offset = "0x8")]
	private static Vector2 lastPosition;

	[Token(Token = "0x4000754")]
	[FieldOffset(Offset = "0x10")]
	private static float lastTime;

	[Token(Token = "0x4000755")]
	[FieldOffset(Offset = "0x14")]
	private static int lastFrameCounter;

	[Token(Token = "0x60008DB")]
	[Address(RVA = "0x1F8C08", Offset = "0x1F8C08", VA = "0x1F8C08")]
	public iPhoneInputMgr()
	{
	}

	[Token(Token = "0x60008DC")]
	[Address(RVA = "0x1F8C10", Offset = "0x1F8C10", VA = "0x1F8C10")]
	public static UITouchInner[] MockTouches()
	{
		return null;
	}

	[Token(Token = "0x60008DD")]
	[Address(RVA = "0x1F8C88", Offset = "0x1F8C88", VA = "0x1F8C88")]
	public static UITouchInner[] DoMockTouches()
	{
		return null;
	}
}
