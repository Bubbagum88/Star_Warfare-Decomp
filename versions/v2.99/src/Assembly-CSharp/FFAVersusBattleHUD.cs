using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037E")]
public class FFAVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x400167B")]
	[FieldOffset(Offset = "0xB4")]
	protected VersusPlayerScoreHUD mPlayerScore;

	[Token(Token = "0x400167C")]
	[FieldOffset(Offset = "0xB8")]
	protected VersusPlayerScoreHUD mTopPlayerScore;

	[Token(Token = "0x400167D")]
	[FieldOffset(Offset = "0xBC")]
	protected UIImage mTopTitleImage;

	[Token(Token = "0x400167E")]
	[FieldOffset(Offset = "0xC0")]
	protected UIImage mPopulationImage;

	[Token(Token = "0x400167F")]
	[FieldOffset(Offset = "0xC4")]
	protected Rect mPopulationRect;

	[Token(Token = "0x6001646")]
	[Address(RVA = "0x238B1C", Offset = "0x238B1C", VA = "0x238B1C")]
	public FFAVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001647")]
	[Address(RVA = "0x238B3C", Offset = "0x238B3C", VA = "0x238B3C", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001648")]
	[Address(RVA = "0x238C3C", Offset = "0x238C3C", VA = "0x238C3C", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001649")]
	[Address(RVA = "0x238C44", Offset = "0x238C44", VA = "0x238C44", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x600164A")]
	[Address(RVA = "0x238C4C", Offset = "0x238C4C", VA = "0x238C4C", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600164B")]
	[Address(RVA = "0x238F68", Offset = "0x238F68", VA = "0x238F68", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x600164C")]
	[Address(RVA = "0x2390D0", Offset = "0x2390D0", VA = "0x2390D0", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x600164D")]
	[Address(RVA = "0x238F88", Offset = "0x238F88", VA = "0x238F88")]
	protected void UpdatePlayerScore()
	{
	}

	[Token(Token = "0x600164E")]
	[Address(RVA = "0x238C6C", Offset = "0x238C6C", VA = "0x238C6C")]
	protected void UpdateTopScore()
	{
	}

	[Token(Token = "0x600164F")]
	[Address(RVA = "0x239378", Offset = "0x239378", VA = "0x239378", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}
}
