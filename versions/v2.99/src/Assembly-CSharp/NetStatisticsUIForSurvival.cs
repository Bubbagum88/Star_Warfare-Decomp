using System;
using Il2CppDummyDll;

[Token(Token = "0x2000396")]
public class NetStatisticsUIForSurvival : NetStatisticsUIBase
{
	[Token(Token = "0x40017A8")]
	[FieldOffset(Offset = "0x48")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x40017A9")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage monsterTitleImg;

	[Token(Token = "0x40017AA")]
	[FieldOffset(Offset = "0x50")]
	private UIImage bossTitleImg;

	[Token(Token = "0x40017AB")]
	[FieldOffset(Offset = "0x54")]
	private UIImage pickupTitleImg;

	[Token(Token = "0x40017AC")]
	[FieldOffset(Offset = "0x58")]
	private UIImage energyTitleImg;

	[Token(Token = "0x40017AD")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage bonusTitleImg;

	[Token(Token = "0x40017AE")]
	[FieldOffset(Offset = "0x60")]
	private UIImage[] playerFlagImg;

	[Token(Token = "0x40017AF")]
	[FieldOffset(Offset = "0x64")]
	private UIImage[] rankingImg;

	[Token(Token = "0x40017B0")]
	[FieldOffset(Offset = "0x68")]
	private UIImage[] monsterCashBGImg;

	[Token(Token = "0x40017B1")]
	[FieldOffset(Offset = "0x6C")]
	private UINumeric[] monsterCashNum;

	[Token(Token = "0x40017B2")]
	[FieldOffset(Offset = "0x70")]
	private UIImage[] pickupCashBGImg;

	[Token(Token = "0x40017B3")]
	[FieldOffset(Offset = "0x74")]
	private UINumeric[] pickupCashNum;

	[Token(Token = "0x40017B4")]
	[FieldOffset(Offset = "0x78")]
	private UIImage[] pickupEnergyBGImg;

	[Token(Token = "0x40017B5")]
	[FieldOffset(Offset = "0x7C")]
	private UINumeric[] pickupEnergyNum;

	[Token(Token = "0x40017B6")]
	[FieldOffset(Offset = "0x80")]
	private UIImage[] bonusBGImg;

	[Token(Token = "0x40017B7")]
	[FieldOffset(Offset = "0x84")]
	private UINumeric[] bonusNum;

	[Token(Token = "0x40017B8")]
	[FieldOffset(Offset = "0x88")]
	private UIImage cashImg;

	[Token(Token = "0x40017B9")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x40017BA")]
	[FieldOffset(Offset = "0x90")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x40017BB")]
	[FieldOffset(Offset = "0x94")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x40017BC")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONGRATULATION;

	[Token(Token = "0x40017BD")]
	[FieldOffset(Offset = "0x98")]
	private UIDialog newsTxt;

	[Token(Token = "0x40017BE")]
	[FieldOffset(Offset = "0x9C")]
	private UIImage congratulationImg;

	[Token(Token = "0x40017BF")]
	[FieldOffset(Offset = "0xA0")]
	private bool unlock;

	[Token(Token = "0x40017C0")]
	[FieldOffset(Offset = "0xA4")]
	private int totalExp;

	[Token(Token = "0x40017C1")]
	[FieldOffset(Offset = "0xA8")]
	private int totalCash;

	[Token(Token = "0x40017C2")]
	[FieldOffset(Offset = "0xAC")]
	private int curRank;

	[Token(Token = "0x40017C3")]
	[FieldOffset(Offset = "0xB0")]
	private int curCash;

	[Token(Token = "0x40017C4")]
	[FieldOffset(Offset = "0xB4")]
	private int curMaxCash;

	[Token(Token = "0x40017C5")]
	[FieldOffset(Offset = "0xB8")]
	private int curMarqueeIndex;

	[Token(Token = "0x40017C6")]
	[FieldOffset(Offset = "0xBC")]
	private bool bWillStop;

	[Token(Token = "0x40017C7")]
	[FieldOffset(Offset = "0xBD")]
	private byte subState;

	[Token(Token = "0x40017C8")]
	private const byte SUBSTATE_BOSS = 0;

	[Token(Token = "0x40017C9")]
	private const byte SUBSTATE_MONSTER = 1;

	[Token(Token = "0x40017CA")]
	private const byte SUBSTATE_PICKUP = 2;

	[Token(Token = "0x40017CB")]
	private const byte SUBSTATE_BONUS = 3;

	[Token(Token = "0x40017CC")]
	private const byte SUBSTATE_OVER = 4;

	[Token(Token = "0x40017CD")]
	private const byte SUBSTATE_UNLOCK = 5;

	[Token(Token = "0x40017CE")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x40017CF")]
	[FieldOffset(Offset = "0x8")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x40017D0")]
	[FieldOffset(Offset = "0xC0")]
	private DateTime time;

	[Token(Token = "0x40017D1")]
	[FieldOffset(Offset = "0xC")]
	private static float[] EXTRA_BONUS;

	[Token(Token = "0x40017D2")]
	[FieldOffset(Offset = "0xD0")]
	private float soundFreq;

	[Token(Token = "0x6001749")]
	[Address(RVA = "0x457C5C", Offset = "0x457C5C", VA = "0x457C5C")]
	public NetStatisticsUIForSurvival(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x600174A")]
	[Address(RVA = "0x457CE4", Offset = "0x457CE4", VA = "0x457CE4", Slot = "13")]
	public new virtual void Init()
	{
	}

	[Token(Token = "0x600174B")]
	[Address(RVA = "0x457CE8", Offset = "0x457CE8", VA = "0x457CE8", Slot = "14")]
	public new virtual void Close()
	{
	}

	[Token(Token = "0x600174C")]
	[Address(RVA = "0x457CEC", Offset = "0x457CEC", VA = "0x457CEC", Slot = "15")]
	public new virtual void Create()
	{
	}

	[Token(Token = "0x600174D")]
	[Address(RVA = "0x45BEC4", Offset = "0x45BEC4", VA = "0x45BEC4")]
	public void SetMonsterCashVisible(bool visible)
	{
	}

	[Token(Token = "0x600174E")]
	[Address(RVA = "0x45BFA0", Offset = "0x45BFA0", VA = "0x45BFA0")]
	public void SetPickupCashVisible(bool visible)
	{
	}

	[Token(Token = "0x600174F")]
	[Address(RVA = "0x45C07C", Offset = "0x45C07C", VA = "0x45C07C")]
	public void SetPickupEnergyVisible(bool visible)
	{
	}

	[Token(Token = "0x6001750")]
	[Address(RVA = "0x45C158", Offset = "0x45C158", VA = "0x45C158")]
	public void SetBonusVisible(bool visible)
	{
	}

	[Token(Token = "0x6001751")]
	[Address(RVA = "0x45C238", Offset = "0x45C238", VA = "0x45C238", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001752")]
	[Address(RVA = "0x45CBDC", Offset = "0x45CBDC", VA = "0x45CBDC")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x6001753")]
	[Address(RVA = "0x45C93C", Offset = "0x45C93C", VA = "0x45C93C")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x6001754")]
	[Address(RVA = "0x45CE94", Offset = "0x45CE94", VA = "0x45CE94")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x6001755")]
	[Address(RVA = "0x45BC14", Offset = "0x45BC14", VA = "0x45BC14")]
	public void AddExtraBonus(Player pl)
	{
	}

	[Token(Token = "0x6001756")]
	[Address(RVA = "0x45D498", Offset = "0x45D498", VA = "0x45D498")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x6001757")]
	[Address(RVA = "0x45CFA0", Offset = "0x45CFA0", VA = "0x45CFA0")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x6001758")]
	[Address(RVA = "0x45D994", Offset = "0x45D994", VA = "0x45D994")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x6001759")]
	[Address(RVA = "0x45DA5C", Offset = "0x45DA5C", VA = "0x45DA5C")]
	private void Exit()
	{
	}

	[Token(Token = "0x600175A")]
	[Address(RVA = "0x45DD08", Offset = "0x45DD08", VA = "0x45DD08")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x600175B")]
	[Address(RVA = "0x45DE48", Offset = "0x45DE48", VA = "0x45DE48", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600175C")]
	[Address(RVA = "0x45ECBC", Offset = "0x45ECBC", VA = "0x45ECBC")]
	private int GetTotalCash(Player pl)
	{
		return default;
	}

	[Token(Token = "0x600175D")]
	[Address(RVA = "0x45D8A4", Offset = "0x45D8A4", VA = "0x45D8A4")]
	private bool IsUnlockEquip()
	{
		return default;
	}

	[Token(Token = "0x600175E")]
	[Address(RVA = "0x45B988", Offset = "0x45B988", VA = "0x45B988")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
