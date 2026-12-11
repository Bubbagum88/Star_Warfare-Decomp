using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200025F")]
public class AlphaAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000DDA")]
	[FieldOffset(Offset = "0xC")]
	public float maxAlpha;

	[Token(Token = "0x4000DDB")]
	[FieldOffset(Offset = "0x10")]
	public float minAlpha;

	[Token(Token = "0x4000DDC")]
	[FieldOffset(Offset = "0x14")]
	public float animationSpeed;

	[Token(Token = "0x4000DDD")]
	[FieldOffset(Offset = "0x18")]
	public float maxBright;

	[Token(Token = "0x4000DDE")]
	[FieldOffset(Offset = "0x1C")]
	public float minBright;

	[Token(Token = "0x4000DDF")]
	[FieldOffset(Offset = "0x20")]
	public bool enableAlphaAnimation;

	[Token(Token = "0x4000DE0")]
	[FieldOffset(Offset = "0x21")]
	public bool enableBrightAnimation;

	[Token(Token = "0x4000DE1")]
	[FieldOffset(Offset = "0x24")]
	public string colorPropertyName;

	[Token(Token = "0x4000DE2")]
	[FieldOffset(Offset = "0x28")]
	protected float alpha;

	[Token(Token = "0x4000DE3")]
	[FieldOffset(Offset = "0x2C")]
	protected float startTime;

	[Token(Token = "0x4000DE4")]
	[FieldOffset(Offset = "0x30")]
	protected bool increasing;

	[Token(Token = "0x4000DE5")]
	[FieldOffset(Offset = "0x34")]
	public Color startColor;

	[Token(Token = "0x4000DE6")]
	[FieldOffset(Offset = "0x44")]
	protected float lastUpdateTime;

	[Token(Token = "0x4000DE7")]
	[FieldOffset(Offset = "0x48")]
	protected float deltaTime;

	[Token(Token = "0x4000DE8")]
	[FieldOffset(Offset = "0x4C")]
	public bool oneShot;

	[Token(Token = "0x4000DE9")]
	[FieldOffset(Offset = "0x4D")]
	protected bool animating;

	[Token(Token = "0x4000DEA")]
	[FieldOffset(Offset = "0x4E")]
	protected bool hasColorProperty;

	[Token(Token = "0x60010B9")]
	[Address(RVA = "0x3E2CD8", Offset = "0x3E2CD8", VA = "0x3E2CD8")]
	public AlphaAnimationScript()
	{
	}

	[Token(Token = "0x60010BA")]
	[Address(RVA = "0x3E2D88", Offset = "0x3E2D88", VA = "0x3E2D88")]
	private void Start()
	{
	}

	[Token(Token = "0x60010BB")]
	[Address(RVA = "0x3E30FC", Offset = "0x3E30FC", VA = "0x3E30FC")]
	private void Update()
	{
	}

	[Token(Token = "0x60010BC")]
	[Address(RVA = "0x3E371C", Offset = "0x3E371C", VA = "0x3E371C")]
	public void StartAnimation()
	{
	}
}
