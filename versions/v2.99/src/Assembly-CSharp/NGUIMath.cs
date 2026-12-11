using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000070")]
public static class NGUIMath
{
	[Token(Token = "0x6000229")]
	[Address(RVA = "0x2E1F98", Offset = "0x2E1F98", VA = "0x2E1F98")]
	public static float Lerp(float from, float to, float factor)
	{
		return default;
	}

	[Token(Token = "0x600022A")]
	[Address(RVA = "0x2E1FC4", Offset = "0x2E1FC4", VA = "0x2E1FC4")]
	public static int ClampIndex(int val, int max)
	{
		return default;
	}

	[Token(Token = "0x600022B")]
	[Address(RVA = "0x2E1FE0", Offset = "0x2E1FE0", VA = "0x2E1FE0")]
	public static int RepeatIndex(int val, int max)
	{
		return default;
	}

	[Token(Token = "0x600022C")]
	[Address(RVA = "0x2E2014", Offset = "0x2E2014", VA = "0x2E2014")]
	public static float WrapAngle(float angle)
	{
		return default;
	}

	[Token(Token = "0x600022D")]
	[Address(RVA = "0x2E2078", Offset = "0x2E2078", VA = "0x2E2078")]
	public static float Wrap01(float val)
	{
		return default;
	}

	[Token(Token = "0x600022E")]
	[Address(RVA = "0x2E211C", Offset = "0x2E211C", VA = "0x2E211C")]
	public static int HexToDecimal(char ch)
	{
		return default;
	}

	[Token(Token = "0x600022F")]
	[Address(RVA = "0x2E2254", Offset = "0x2E2254", VA = "0x2E2254")]
	public static char DecimalToHexChar(int num)
	{
		return default;
	}

	[Token(Token = "0x6000230")]
	[Address(RVA = "0x2E2274", Offset = "0x2E2274", VA = "0x2E2274")]
	public static string DecimalToHex(int num)
	{
		return null;
	}

	[Token(Token = "0x6000231")]
	[Address(RVA = "0x2E22F0", Offset = "0x2E22F0", VA = "0x2E22F0")]
	public static int ColorToInt(Color c)
	{
		return default;
	}

	[Token(Token = "0x6000232")]
	[Address(RVA = "0x2E23FC", Offset = "0x2E23FC", VA = "0x2E23FC")]
	public static Color IntToColor(int val)
	{
		return default;
	}

	[Token(Token = "0x6000233")]
	[Address(RVA = "0x2E2480", Offset = "0x2E2480", VA = "0x2E2480")]
	public static string IntToBinary(int val, int bits)
	{
		return null;
	}

	[Token(Token = "0x6000234")]
	[Address(RVA = "0x2E2624", Offset = "0x2E2624", VA = "0x2E2624")]
	public static Color HexToColor(uint val)
	{
		return default;
	}

	[Token(Token = "0x6000235")]
	[Address(RVA = "0x2E2634", Offset = "0x2E2634", VA = "0x2E2634")]
	public static Rect ConvertToTexCoords(Rect rect, int width, int height)
	{
		return default;
	}

	[Token(Token = "0x6000236")]
	[Address(RVA = "0x2E2754", Offset = "0x2E2754", VA = "0x2E2754")]
	public static Rect ConvertToPixels(Rect rect, int width, int height, bool round)
	{
		return default;
	}

	[Token(Token = "0x6000237")]
	[Address(RVA = "0x2E29DC", Offset = "0x2E29DC", VA = "0x2E29DC")]
	public static Rect MakePixelPerfect(Rect rect)
	{
		return default;
	}

	[Token(Token = "0x6000238")]
	[Address(RVA = "0x2E2B4C", Offset = "0x2E2B4C", VA = "0x2E2B4C")]
	public static Rect MakePixelPerfect(Rect rect, int width, int height)
	{
		return default;
	}

	[Token(Token = "0x6000239")]
	[Address(RVA = "0x2E2D0C", Offset = "0x2E2D0C", VA = "0x2E2D0C")]
	public static Vector3 ApplyHalfPixelOffset(Vector3 pos)
	{
		return default;
	}

	[Token(Token = "0x600023A")]
	[Address(RVA = "0x2E2D7C", Offset = "0x2E2D7C", VA = "0x2E2D7C")]
	public static Vector3 ApplyHalfPixelOffset(Vector3 pos, Vector3 scale)
	{
		return default;
	}

	[Token(Token = "0x600023B")]
	[Address(RVA = "0x2E2EF0", Offset = "0x2E2EF0", VA = "0x2E2EF0")]
	public static Vector2 ConstrainRect(Vector2 minRect, Vector2 maxRect, Vector2 minArea, Vector2 maxArea)
	{
		return default;
	}

	[Token(Token = "0x600023C")]
	[Address(RVA = "0x2E308C", Offset = "0x2E308C", VA = "0x2E308C")]
	public static Vector3[] CalculateWidgetCorners(UIWidget w)
	{
		return null;
	}

	[Token(Token = "0x600023D")]
	[Address(RVA = "0x2E3350", Offset = "0x2E3350", VA = "0x2E3350")]
	public static Bounds CalculateAbsoluteWidgetBounds(Transform trans)
	{
		return default;
	}

	[Token(Token = "0x600023E")]
	[Address(RVA = "0x2E3A70", Offset = "0x2E3A70", VA = "0x2E3A70")]
	public static Bounds CalculateRelativeWidgetBounds(Transform root, Transform child)
	{
		return default;
	}

	[Token(Token = "0x600023F")]
	[Address(RVA = "0x2E4334", Offset = "0x2E4334", VA = "0x2E4334")]
	public static Bounds CalculateRelativeInnerBounds(Transform root, UISprite sprite)
	{
		return default;
	}

	[Token(Token = "0x6000240")]
	[Address(RVA = "0x2E48BC", Offset = "0x2E48BC", VA = "0x2E48BC")]
	public static Bounds CalculateRelativeWidgetBounds(Transform trans)
	{
		return default;
	}

	[Token(Token = "0x6000241")]
	[Address(RVA = "0x2E48D8", Offset = "0x2E48D8", VA = "0x2E48D8")]
	public static Vector3 SpringDampen(ref Vector3 velocity, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000242")]
	[Address(RVA = "0x2E4AE4", Offset = "0x2E4AE4", VA = "0x2E4AE4")]
	public static Vector2 SpringDampen(ref Vector2 velocity, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000243")]
	[Address(RVA = "0x2E4CC0", Offset = "0x2E4CC0", VA = "0x2E4CC0")]
	public static float SpringLerp(float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000244")]
	[Address(RVA = "0x2E4DFC", Offset = "0x2E4DFC", VA = "0x2E4DFC")]
	public static float SpringLerp(float from, float to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000245")]
	[Address(RVA = "0x2E4F3C", Offset = "0x2E4F3C", VA = "0x2E4F3C")]
	public static Vector2 SpringLerp(Vector2 from, Vector2 to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000246")]
	[Address(RVA = "0x2E5014", Offset = "0x2E5014", VA = "0x2E5014")]
	public static Vector3 SpringLerp(Vector3 from, Vector3 to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000247")]
	[Address(RVA = "0x2E5104", Offset = "0x2E5104", VA = "0x2E5104")]
	public static Quaternion SpringLerp(Quaternion from, Quaternion to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000248")]
	[Address(RVA = "0x2E5208", Offset = "0x2E5208", VA = "0x2E5208")]
	public static float RotateTowards(float from, float to, float maxAngle)
	{
		return default;
	}
}
