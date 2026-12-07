using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FadeInAlphaAnimationScript : MonoBehaviour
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

	[Token(Token = "0x10B8")]
	[Address(RVA = "0x18CE4C", Offset = "0x18CE4C", VA = "0x190E4C")]
	public FadeInAlphaAnimationScript()
	{
	}

	[Token(Token = "0x10B9")]
	[Address(RVA = "0x18CEC8", Offset = "0x18CEC8", VA = "0x190EC8")]
	private void Start()
	{
	}

	[Token(Token = "0x10BA")]
	[Address(RVA = "0x18CEDC", Offset = "0x18CEDC", VA = "0x190EDC")]
	public void FadeIn()
	{
	}

	[Token(Token = "0x10BB")]
	[Address(RVA = "0x18CF70", Offset = "0x18CF70", VA = "0x190F70")]
	private void Update()
	{
	}
}
