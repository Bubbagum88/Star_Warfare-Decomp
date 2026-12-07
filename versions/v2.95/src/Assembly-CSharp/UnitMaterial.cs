using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UnitMaterial
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private string strName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Material material;

	[Token(Token = "0x848")]
	[Address(RVA = "0xF0C04", Offset = "0xF0C04", VA = "0xF4C04")]
	public UnitMaterial()
	{
	}

	[Token(Token = "0x849")]
	[Address(RVA = "0xF0C0C", Offset = "0xF0C0C", VA = "0xF4C0C")]
	public bool Load(string name)
	{
		return default;
	}

	[Token(Token = "0x84A")]
	[Address(RVA = "0xF2754", Offset = "0xF2754", VA = "0xF6754")]
	public Material GetMaterial()
	{
		return null;
	}

	[Token(Token = "0x84B")]
	[Address(RVA = "0xF0D9C", Offset = "0xF0D9C", VA = "0xF4D9C")]
	public void Free()
	{
	}
}
