using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FFAVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	protected VersusPlayerScoreHUD mPlayerScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected VersusPlayerScoreHUD mTopPlayerScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected UIImage mTopTitleImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected UIImage mPopulationImage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected Rect mPopulationRect;

	[Token(Token = "0x165C")]
	[Address(RVA = "0x21EC18", Offset = "0x21EC18", VA = "0x222C18")]
	public FFAVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x165D")]
	[Address(RVA = "0x21EC28", Offset = "0x21EC28", VA = "0x222C28", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x165E")]
	[Address(RVA = "0x21ECD0", Offset = "0x21ECD0", VA = "0x222CD0", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x165F")]
	[Address(RVA = "0x21ECD4", Offset = "0x21ECD4", VA = "0x222CD4", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x1660")]
	[Address(RVA = "0x21ECF8", Offset = "0x21ECF8", VA = "0x222CF8", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1661")]
	[Address(RVA = "0x21EECC", Offset = "0x21EECC", VA = "0x222ECC", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1662")]
	[Address(RVA = "0x21EF98", Offset = "0x21EF98", VA = "0x222F98", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x1663")]
	[Address(RVA = "0x21EEE0", Offset = "0x21EEE0", VA = "0x222EE0")]
	protected void UpdatePlayerScore()
	{
	}

	[Token(Token = "0x1664")]
	[Address(RVA = "0x21ED0C", Offset = "0x21ED0C", VA = "0x222D0C")]
	protected void UpdateTopScore()
	{
	}

	[Token(Token = "0x1665")]
	[Address(RVA = "0x21F2E8", Offset = "0x21F2E8", VA = "0x2232E8", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}
}
