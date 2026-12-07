using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public static class NGUIMath
{
	[Token(Token = "0x17C")]
	[Address(RVA = "0x3B818", Offset = "0x3B818", VA = "0x3F818")]
	public static float Lerp(float from, float to, float factor)
	{
		return default;
	}

	[Token(Token = "0x17D")]
	[Address(RVA = "0x3B840", Offset = "0x3B840", VA = "0x3F840")]
	public static int ClampIndex(int val, int max)
	{
		return default;
	}

	[Token(Token = "0x17E")]
	[Address(RVA = "0x3B854", Offset = "0x3B854", VA = "0x3F854")]
	public static int RepeatIndex(int val, int max)
	{
		return default;
	}

	[Token(Token = "0x17F")]
	[Address(RVA = "0x3B870", Offset = "0x3B870", VA = "0x3F870")]
	public static float WrapAngle(float angle)
	{
		return default;
	}

	[Token(Token = "0x180")]
	[Address(RVA = "0x3B8CC", Offset = "0x3B8CC", VA = "0x3F8CC")]
	public static float Wrap01(float val)
	{
		return default;
	}

	[Token(Token = "0x181")]
	[Address(RVA = "0x3B8F0", Offset = "0x3B8F0", VA = "0x3F8F0")]
	public static int HexToDecimal(char ch)
	{
		return default;
	}

	[Token(Token = "0x182")]
	[Address(RVA = "0x3B934", Offset = "0x3B934", VA = "0x3F934")]
	public static char DecimalToHexChar(int num)
	{
		return default;
	}

	[Token(Token = "0x183")]
	[Address(RVA = "0x3B94C", Offset = "0x3B94C", VA = "0x3F94C")]
	public static string DecimalToHex(int num)
	{
		return null;
	}

	[Token(Token = "0x184")]
	[Address(RVA = "0x3B9A4", Offset = "0x3B9A4", VA = "0x3F9A4")]
	public static int ColorToInt(Color c)
	{
		return default;
	}

	[Token(Token = "0x185")]
	[Address(RVA = "0x3BA20", Offset = "0x3BA20", VA = "0x3FA20")]
	public static Color IntToColor(int val)
	{
		return default;
	}

	[Token(Token = "0x186")]
	[Address(RVA = "0x3BA80", Offset = "0x3BA80", VA = "0x3FA80")]
	public static string IntToBinary(int val, int bits)
	{
		return null;
	}

	[Token(Token = "0x187")]
	[Address(RVA = "0x3BBD0", Offset = "0x3BBD0", VA = "0x3FBD0")]
	public static Color HexToColor(uint val)
	{
		return default;
	}

	[Token(Token = "0x188")]
	[Address(RVA = "0x3A8F0", Offset = "0x3A8F0", VA = "0x3E8F0")]
	public static Rect ConvertToTexCoords(Rect rect, int width, int height)
	{
		return default;
	}

	[Token(Token = "0x189")]
	[Address(RVA = "0x3A9EC", Offset = "0x3A9EC", VA = "0x3E9EC")]
	public static Rect ConvertToPixels(Rect rect, int width, int height, bool round)
	{
		return default;
	}

	[Token(Token = "0x18A")]
	[Address(RVA = "0x3BC30", Offset = "0x3BC30", VA = "0x3FC30")]
	public static Rect MakePixelPerfect(Rect rect)
	{
		return default;
	}

	[Token(Token = "0x18B")]
	[Address(RVA = "0x3BCEC", Offset = "0x3BCEC", VA = "0x3FCEC")]
	public static Rect MakePixelPerfect(Rect rect, int width, int height)
	{
		return default;
	}

	[Token(Token = "0x18C")]
	[Address(RVA = "0x3BDD4", Offset = "0x3BDD4", VA = "0x3FDD4")]
	public static Vector3 ApplyHalfPixelOffset(Vector3 pos)
	{
		return default;
	}

	[Token(Token = "0x18D")]
	[Address(RVA = "0x3BE24", Offset = "0x3BE24", VA = "0x3FE24")]
	public static Vector3 ApplyHalfPixelOffset(Vector3 pos, Vector3 scale)
	{
		return default;
	}

	[Token(Token = "0x18E")]
	[Address(RVA = "0x30740", Offset = "0x30740", VA = "0x34740")]
	public static Vector2 ConstrainRect(Vector2 minRect, Vector2 maxRect, Vector2 minArea, Vector2 maxArea)
	{
		return default;
	}

	[Token(Token = "0x18F")]
	[Address(RVA = "0x3BEDC", Offset = "0x3BEDC", VA = "0x3FEDC")]
	public static Vector3[] CalculateWidgetCorners(UIWidget w)
	{
		return null;
	}

	[Token(Token = "0x190")]
	[Address(RVA = "0x30A2C", Offset = "0x30A2C", VA = "0x34A2C")]
	public static Bounds CalculateAbsoluteWidgetBounds(Transform trans)
	{
		return default;
	}

	[Token(Token = "0x191")]
	[Address(RVA = "0x2E80C", Offset = "0x2E80C", VA = "0x3280C")]
	public static Bounds CalculateRelativeWidgetBounds(Transform root, Transform child)
	{
		return default;
	}

	[Token(Token = "0x192")]
	[Address(RVA = "0x369CC", Offset = "0x369CC", VA = "0x3A9CC")]
	public static Bounds CalculateRelativeInnerBounds(Transform root, UISprite sprite)
	{
		return default;
	}

	[Token(Token = "0x193")]
	[Address(RVA = "0x391D4", Offset = "0x391D4", VA = "0x3D1D4")]
	public static Bounds CalculateRelativeWidgetBounds(Transform trans)
	{
		return default;
	}

	[Token(Token = "0x194")]
	[Address(RVA = "0x2F594", Offset = "0x2F594", VA = "0x33594")]
	public static Vector3 SpringDampen(ref Vector3 velocity, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x195")]
	[Address(RVA = "0x31058", Offset = "0x31058", VA = "0x35058")]
	public static Vector2 SpringDampen(ref Vector2 velocity, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x196")]
	[Address(RVA = "0x3C168", Offset = "0x3C168", VA = "0x40168")]
	public static float SpringLerp(float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x197")]
	[Address(RVA = "0x2F50C", Offset = "0x2F50C", VA = "0x3350C")]
	public static float SpringLerp(float from, float to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x198")]
	[Address(RVA = "0x3C1E4", Offset = "0x3C1E4", VA = "0x401E4")]
	public static Vector2 SpringLerp(Vector2 from, Vector2 to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x199")]
	[Address(RVA = "0x3C218", Offset = "0x3C218", VA = "0x40218")]
	public static Vector3 SpringLerp(Vector3 from, Vector3 to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x19A")]
	[Address(RVA = "0x3C258", Offset = "0x3C258", VA = "0x40258")]
	public static Quaternion SpringLerp(Quaternion from, Quaternion to, float strength, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x19B")]
	[Address(RVA = "0x3C2B0", Offset = "0x3C2B0", VA = "0x402B0")]
	public static float RotateTowards(float from, float to, float maxAngle)
	{
		return default;
	}
}
