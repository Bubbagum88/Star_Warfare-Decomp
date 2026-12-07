using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class KillInfoLineHUD : UIPanelX
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIImage mKillerImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public UIImage mKilledImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	public UIImage mWeaponImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public float mAlpha;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public Color mKillerColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	public Color mKilledColor;

	[Token(Token = "0x16B3")]
	[Address(RVA = "0x224A24", Offset = "0x224A24", VA = "0x228A24")]
	public KillInfoLineHUD()
	{
	}

	[Token(Token = "0x16B4")]
	[Address(RVA = "0x224AEC", Offset = "0x224AEC", VA = "0x228AEC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x16B5")]
	[Address(RVA = "0x224B34", Offset = "0x224B34", VA = "0x228B34")]
	public void Destroy()
	{
	}
}
