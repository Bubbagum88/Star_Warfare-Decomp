using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000387")]
public class KillInfoLineHUD : UIPanelX
{
	[Token(Token = "0x40016C4")]
	[FieldOffset(Offset = "0x3C")]
	public UIImage mKillerImage;

	[Token(Token = "0x40016C5")]
	[FieldOffset(Offset = "0x40")]
	public UIImage mKilledImage;

	[Token(Token = "0x40016C6")]
	[FieldOffset(Offset = "0x44")]
	public UIImage mWeaponImage;

	[Token(Token = "0x40016C7")]
	[FieldOffset(Offset = "0x48")]
	public float mAlpha;

	[Token(Token = "0x40016C8")]
	[FieldOffset(Offset = "0x4C")]
	public Color mKillerColor;

	[Token(Token = "0x40016C9")]
	[FieldOffset(Offset = "0x5C")]
	public Color mKilledColor;

	[Token(Token = "0x600169D")]
	[Address(RVA = "0x1FC444", Offset = "0x1FC444", VA = "0x1FC444")]
	public KillInfoLineHUD()
	{
	}

	[Token(Token = "0x600169E")]
	[Address(RVA = "0x1FC474", Offset = "0x1FC474", VA = "0x1FC474", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600169F")]
	[Address(RVA = "0x1FC4D8", Offset = "0x1FC4D8", VA = "0x1FC4D8")]
	public void Destroy()
	{
	}
}
