using System;
using Il2CppDummyDll;

[Token(Token = "0x200013E")]
public class DampedVibration
{
	[Token(Token = "0x4000745")]
	private const float e = (float)Math.E;

	[Token(Token = "0x4000746")]
	[FieldOffset(Offset = "0x8")]
	private float m_A;

	[Token(Token = "0x4000747")]
	[FieldOffset(Offset = "0xC")]
	private float m_beta;

	[Token(Token = "0x4000748")]
	[FieldOffset(Offset = "0x10")]
	private float m_omega;

	[Token(Token = "0x4000749")]
	[FieldOffset(Offset = "0x14")]
	private float m_alpha;

	[Token(Token = "0x60008D4")]
	[Address(RVA = "0x3538F0", Offset = "0x3538F0", VA = "0x3538F0")]
	public DampedVibration()
	{
	}

	[Token(Token = "0x60008D5")]
	[Address(RVA = "0x3538F8", Offset = "0x3538F8", VA = "0x3538F8")]
	public void SetParameter(float A, float beta, float omega, float alpha)
	{
	}

	[Token(Token = "0x60008D6")]
	[Address(RVA = "0x35390C", Offset = "0x35390C", VA = "0x35390C")]
	public float CalculateDistance(float time)
	{
		return default;
	}

	[Token(Token = "0x60008D7")]
	[Address(RVA = "0x3539E4", Offset = "0x3539E4", VA = "0x3539E4")]
	public float CalculateZeroTime(int n)
	{
		return default;
	}
}
