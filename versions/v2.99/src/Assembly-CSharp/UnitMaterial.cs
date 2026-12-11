using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000138")]
public class UnitMaterial
{
	[Token(Token = "0x400072A")]
	[FieldOffset(Offset = "0x8")]
	private string strName;

	[Token(Token = "0x400072B")]
	[FieldOffset(Offset = "0xC")]
	private Material material;

	[Token(Token = "0x60008AA")]
	[Address(RVA = "0x2B10B4", Offset = "0x2B10B4", VA = "0x2B10B4")]
	public UnitMaterial()
	{
	}

	[Token(Token = "0x60008AB")]
	[Address(RVA = "0x2B10BC", Offset = "0x2B10BC", VA = "0x2B10BC")]
	public bool Load(string name)
	{
		return default;
	}

	[Token(Token = "0x60008AC")]
	[Address(RVA = "0x2B1220", Offset = "0x2B1220", VA = "0x2B1220")]
	public Material GetMaterial()
	{
		return null;
	}

	[Token(Token = "0x60008AD")]
	[Address(RVA = "0x2B1228", Offset = "0x2B1228", VA = "0x2B1228")]
	public void Free()
	{
	}
}
