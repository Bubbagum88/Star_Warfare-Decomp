using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000267")]
public class FadeAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000DFA")]
	[FieldOffset(Offset = "0xC")]
	public Color startColor;

	[Token(Token = "0x4000DFB")]
	[FieldOffset(Offset = "0x1C")]
	public Color endColor;

	[Token(Token = "0x4000DFC")]
	[FieldOffset(Offset = "0x2C")]
	public float animationSpeed;

	[Token(Token = "0x4000DFD")]
	[FieldOffset(Offset = "0x30")]
	public bool enableAlphaAnimation;

	[Token(Token = "0x4000DFE")]
	[FieldOffset(Offset = "0x34")]
	public string colorPropertyName;

	[Token(Token = "0x4000DFF")]
	[FieldOffset(Offset = "0x38")]
	protected float deltaTime;

	[Token(Token = "0x60010E2")]
	[Address(RVA = "0x2370B0", Offset = "0x2370B0", VA = "0x2370B0")]
	public FadeAnimationScript()
	{
	}

	[Token(Token = "0x60010E3")]
	[Address(RVA = "0x23718C", Offset = "0x23718C", VA = "0x23718C")]
	private void Start()
	{
	}

	[Token(Token = "0x60010E4")]
	[Address(RVA = "0x237254", Offset = "0x237254", VA = "0x237254")]
	public void StartFade(Color startColor, Color endColor)
	{
	}

	[Token(Token = "0x60010E5")]
	[Address(RVA = "0x2373B0", Offset = "0x2373B0", VA = "0x2373B0")]
	public void StartFade(Color startColor, Color endColor, float time)
	{
	}

	[Token(Token = "0x60010E6")]
	[Address(RVA = "0x237414", Offset = "0x237414", VA = "0x237414")]
	public bool FadeOutComplete()
	{
		return default;
	}

	[Token(Token = "0x60010E7")]
	[Address(RVA = "0x2374DC", Offset = "0x2374DC", VA = "0x2374DC")]
	public bool FadeInComplete()
	{
		return default;
	}

	[Token(Token = "0x60010E8")]
	[Address(RVA = "0x2375AC", Offset = "0x2375AC", VA = "0x2375AC")]
	public static FadeAnimationScript GetInstance()
	{
		return null;
	}

	[Token(Token = "0x60010E9")]
	[Address(RVA = "0x237638", Offset = "0x237638", VA = "0x237638")]
	public void FadeInBlack()
	{
	}

	[Token(Token = "0x60010EA")]
	[Address(RVA = "0x2376B0", Offset = "0x2376B0", VA = "0x2376B0")]
	public void FadeOutBlack()
	{
	}

	[Token(Token = "0x60010EB")]
	[Address(RVA = "0x237734", Offset = "0x237734", VA = "0x237734")]
	private void Update()
	{
	}
}
