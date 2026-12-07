using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class LLVersusBattleHUD : VersusBattleHUD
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

	[Token(Token = "0x1666")]
	[Address(RVA = "0x21F678", Offset = "0x21F678", VA = "0x223678")]
	public LLVersusBattleHUD(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1667")]
	[Address(RVA = "0x21F688", Offset = "0x21F688", VA = "0x223688", Slot = "10")]
	public override bool Create()
	{
		return default;
	}

	[Token(Token = "0x1668")]
	[Address(RVA = "0x21F724", Offset = "0x21F724", VA = "0x223724", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1669")]
	[Address(RVA = "0x21F784", Offset = "0x21F784", VA = "0x223784", Slot = "11")]
	protected override void UpdateAllHUD()
	{
	}

	[Token(Token = "0x166A")]
	[Address(RVA = "0x21F7A8", Offset = "0x21F7A8", VA = "0x2237A8", Slot = "12")]
	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x166B")]
	[Address(RVA = "0x21F9E0", Offset = "0x21F9E0", VA = "0x2239E0", Slot = "13")]
	protected override void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x166C")]
	[Address(RVA = "0x21FB0C", Offset = "0x21FB0C", VA = "0x223B0C", Slot = "21")]
	protected override void UpdateWinScore()
	{
	}

	[Token(Token = "0x166D")]
	[Address(RVA = "0x21F9FC", Offset = "0x21F9FC", VA = "0x2239FC")]
	protected void UpdatePlayerScore()
	{
	}

	[Token(Token = "0x166E")]
	[Address(RVA = "0x21F7D0", Offset = "0x21F7D0", VA = "0x2237D0")]
	protected void UpdateTopScore()
	{
	}

	[Token(Token = "0x166F")]
	[Address(RVA = "0x22011C", Offset = "0x22011C", VA = "0x22411C", Slot = "22")]
	protected override void UpdatePopulation()
	{
	}
}
