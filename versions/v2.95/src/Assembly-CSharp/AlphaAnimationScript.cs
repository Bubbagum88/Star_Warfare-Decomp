using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AlphaAnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float maxAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float minAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float animationSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float maxBright;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public float minBright;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool enableAlphaAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x25")]
	public bool enableBrightAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public string colorPropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float alpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected bool increasing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Color startColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected float lastUpdateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public bool oneShot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x51")]
	protected bool animating;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x52")]
	protected bool hasColorProperty;

	[Token(Token = "0x1085")]
	[Address(RVA = "0x18B940", Offset = "0x18B940", VA = "0x18F940")]
	public AlphaAnimationScript()
	{
	}

	[Token(Token = "0x1086")]
	[Address(RVA = "0x18B9BC", Offset = "0x18B9BC", VA = "0x18F9BC")]
	private void Start()
	{
	}

	[Token(Token = "0x1087")]
	[Address(RVA = "0x18BBD0", Offset = "0x18BBD0", VA = "0x18FBD0")]
	private void Update()
	{
	}

	[Token(Token = "0x1088")]
	[Address(RVA = "0x18BFAC", Offset = "0x18BFAC", VA = "0x18FFAC")]
	public void StartAnimation()
	{
	}
}
