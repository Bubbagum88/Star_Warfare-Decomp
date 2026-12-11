using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000268")]
public class FadeInAlphaAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000E00")]
	[FieldOffset(Offset = "0xC")]
	public float maxAlpha;

	[Token(Token = "0x4000E01")]
	[FieldOffset(Offset = "0x10")]
	public float minAlpha;

	[Token(Token = "0x4000E02")]
	[FieldOffset(Offset = "0x14")]
	public float animationSpeed;

	[Token(Token = "0x4000E03")]
	[FieldOffset(Offset = "0x18")]
	public float maxBright;

	[Token(Token = "0x4000E04")]
	[FieldOffset(Offset = "0x1C")]
	public float minBright;

	[Token(Token = "0x4000E05")]
	[FieldOffset(Offset = "0x20")]
	public bool enableAlphaAnimation;

	[Token(Token = "0x4000E06")]
	[FieldOffset(Offset = "0x21")]
	public bool enableBrightAnimation;

	[Token(Token = "0x4000E07")]
	[FieldOffset(Offset = "0x24")]
	public string colorPropertyName;

	[Token(Token = "0x4000E08")]
	[FieldOffset(Offset = "0x28")]
	protected float alpha;

	[Token(Token = "0x4000E09")]
	[FieldOffset(Offset = "0x2C")]
	protected float startTime;

	[Token(Token = "0x4000E0A")]
	[FieldOffset(Offset = "0x30")]
	protected bool increasing;

	[Token(Token = "0x4000E0B")]
	[FieldOffset(Offset = "0x34")]
	public Color startColor;

	[Token(Token = "0x4000E0C")]
	[FieldOffset(Offset = "0x44")]
	protected float lastUpdateTime;

	[Token(Token = "0x4000E0D")]
	[FieldOffset(Offset = "0x48")]
	protected float deltaTime;

	[Token(Token = "0x60010EC")]
	[Address(RVA = "0x237984", Offset = "0x237984", VA = "0x237984")]
	public FadeInAlphaAnimationScript()
	{
	}

	[Token(Token = "0x60010ED")]
	[Address(RVA = "0x237A34", Offset = "0x237A34", VA = "0x237A34")]
	private void Start()
	{
	}

	[Token(Token = "0x60010EE")]
	[Address(RVA = "0x237A54", Offset = "0x237A54", VA = "0x237A54")]
	public void FadeIn()
	{
	}

	[Token(Token = "0x60010EF")]
	[Address(RVA = "0x237BB4", Offset = "0x237BB4", VA = "0x237BB4")]
	private void Update()
	{
	}
}
