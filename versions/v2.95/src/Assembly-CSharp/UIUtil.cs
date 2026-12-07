using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIUtil
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int armorIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int subArmorIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int weaponIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool loadNoBreak;

	[Token(Token = "0x5B8")]
	[Address(RVA = "0x7E4A0", Offset = "0x7E4A0", VA = "0x824A0")]
	public UIUtil()
	{
	}

	[Token(Token = "0x5B9")]
	[Address(RVA = "0x7E4BC", Offset = "0x7E4BC", VA = "0x824BC")]
	public bool LoadAllAvatar(int type, bool active, bool isShop)
	{
		return default;
	}

	[Token(Token = "0x5BA")]
	[Address(RVA = "0x7EF54", Offset = "0x7EF54", VA = "0x82F54")]
	public void SetShader(GameObject obj, Shader shader)
	{
	}

	[Token(Token = "0x5BB")]
	[Address(RVA = "0x7F028", Offset = "0x7F028", VA = "0x83028")]
	public void FreeAllAvatar()
	{
	}
}
