using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FadeAnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Color startColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Color endColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float animationSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public bool enableAlphaAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public string colorPropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected float deltaTime;

	[Token(Token = "0x10AE")]
	[Address(RVA = "0x18C9CC", Offset = "0x18C9CC", VA = "0x1909CC")]
	public FadeAnimationScript()
	{
	}

	[Token(Token = "0x10AF")]
	[Address(RVA = "0x18CA5C", Offset = "0x18CA5C", VA = "0x190A5C")]
	private void Start()
	{
	}

	[Token(Token = "0x10B0")]
	[Address(RVA = "0x18CA98", Offset = "0x18CA98", VA = "0x190A98")]
	public void StartFade(Color startColor, Color endColor)
	{
	}

	[Token(Token = "0x10B1")]
	[Address(RVA = "0x18CB18", Offset = "0x18CB18", VA = "0x190B18")]
	public void StartFade(Color startColor, Color endColor, float time)
	{
	}

	[Token(Token = "0x10B2")]
	[Address(RVA = "0x18CB64", Offset = "0x18CB64", VA = "0x190B64")]
	public bool FadeOutComplete()
	{
		return default;
	}

	[Token(Token = "0x10B3")]
	[Address(RVA = "0x18CBA8", Offset = "0x18CBA8", VA = "0x190BA8")]
	public bool FadeInComplete()
	{
		return default;
	}

	[Token(Token = "0x10B4")]
	[Address(RVA = "0x18CBEC", Offset = "0x18CBEC", VA = "0x190BEC")]
	public static FadeAnimationScript GetInstance()
	{
		return null;
	}

	[Token(Token = "0x10B5")]
	[Address(RVA = "0x18CC6C", Offset = "0x18CC6C", VA = "0x190C6C")]
	public void FadeInBlack()
	{
	}

	[Token(Token = "0x10B6")]
	[Address(RVA = "0x18CCBC", Offset = "0x18CCBC", VA = "0x190CBC")]
	public void FadeOutBlack()
	{
	}

	[Token(Token = "0x10B7")]
	[Address(RVA = "0x18CD18", Offset = "0x18CD18", VA = "0x190D18")]
	private void Update()
	{
	}
}
