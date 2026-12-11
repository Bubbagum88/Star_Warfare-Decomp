using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037F")]
public class LLVersusBattleHUD : VersusBattleHUD
{
	[Token(Token = "0x4001680")]
	[FieldOffset(Offset = "0xB4")]
	protected VersusPlayerScoreHUD mPlayerScore;

	[Token(Token = "0x4001681")]
	[FieldOffset(Offset = "0xB8")]
	protected VersusPlayerScoreHUD mTopPlayerScore;

	[Token(Token = "0x4001682")]
	[FieldOffset(Offset = "0xBC")]
	protected UIImage mTopTitleImage;

	[Token(Token = "0x4001683")]
	[FieldOffset(Offset = "0xC0")]
	protected UIImage mPopulationImage;

	[Token(Token = "0x4001684")]
	[FieldOffset(Offset = "0xC4")]
	protected Rect mPopulationRect;

	[Token(Token = "0x6001650")]
	[Address(RVA = "0x1ED660", Offset = "0x1ED660", VA = "0x1ED660")]
	public LLVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001651")]
	[Address(RVA = "0x208444", Offset = "0x208444", VA = "0x208444", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001652")]
	[Address(RVA = "0x208544", Offset = "0x208544", VA = "0x208544", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001653")]
	[Address(RVA = "0x208584", Offset = "0x208584", VA = "0x208584", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x6001654")]
	[Address(RVA = "0x20858C", Offset = "0x20858C", VA = "0x20858C", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001655")]
	[Address(RVA = "0x208904", Offset = "0x208904", VA = "0x208904", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001656")]
	[Address(RVA = "0x208AD8", Offset = "0x208AD8", VA = "0x208AD8", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x6001657")]
	[Address(RVA = "0x20892C", Offset = "0x20892C", VA = "0x20892C")]
	protected void UpdatePlayerScore()
	{
	}

	[Token(Token = "0x6001658")]
	[Address(RVA = "0x2085C0", Offset = "0x2085C0", VA = "0x2085C0")]
	protected void UpdateTopScore()
	{
	}

	[Token(Token = "0x6001659")]
	[Address(RVA = "0x2091F0", Offset = "0x2091F0", VA = "0x2091F0", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}
}
