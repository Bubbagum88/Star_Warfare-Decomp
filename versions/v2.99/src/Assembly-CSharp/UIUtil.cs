using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000ED")]
public class UIUtil
{
	[Token(Token = "0x40005C4")]
	[FieldOffset(Offset = "0x8")]
	public int armorIndex;

	[Token(Token = "0x40005C5")]
	[FieldOffset(Offset = "0xC")]
	public int subArmorIndex;

	[Token(Token = "0x40005C6")]
	[FieldOffset(Offset = "0x10")]
	public int weaponIndex;

	[Token(Token = "0x40005C7")]
	[FieldOffset(Offset = "0x14")]
	public bool loadNoBreak;

	[Token(Token = "0x6000653")]
	[Address(RVA = "0x527E38", Offset = "0x527E38", VA = "0x527E38")]
	public UIUtil()
	{
	}

	[Token(Token = "0x6000654")]
	[Address(RVA = "0x527E64", Offset = "0x527E64", VA = "0x527E64")]
	public bool LoadAllAvatar(int type, bool active, bool isShop)
	{
		return default;
	}

	[Token(Token = "0x6000655")]
	[Address(RVA = "0x529278", Offset = "0x529278", VA = "0x529278")]
	public void SetShader(GameObject obj, Shader shader)
	{
	}

	[Token(Token = "0x6000656")]
	[Address(RVA = "0x529444", Offset = "0x529444", VA = "0x529444")]
	public void FreeAllAvatar()
	{
	}
}
