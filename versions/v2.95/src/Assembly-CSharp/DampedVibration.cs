using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class DampedVibration
{
	[Token(Token = "0x0")]
	private const float e = (float)Math.E;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private float m_A;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private float m_beta;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float m_omega;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float m_alpha;

	[Token(Token = "0x618")]
	[Address(RVA = "0xE4858", Offset = "0xE4858", VA = "0xE8858")]
	public DampedVibration()
	{
	}

	[Token(Token = "0x619")]
	[Address(RVA = "0xE4860", Offset = "0xE4860", VA = "0xE8860")]
	public void SetParameter(float A, float beta, float omega, float alpha)
	{
	}

	[Token(Token = "0x61A")]
	[Address(RVA = "0xE4878", Offset = "0xE4878", VA = "0xE8878")]
	public float CalculateDistance(float time)
	{
		return default;
	}

	[Token(Token = "0x61B")]
	[Address(RVA = "0xE48FC", Offset = "0xE48FC", VA = "0xE88FC")]
	public float CalculateZeroTime(int n)
	{
		return default;
	}
}
