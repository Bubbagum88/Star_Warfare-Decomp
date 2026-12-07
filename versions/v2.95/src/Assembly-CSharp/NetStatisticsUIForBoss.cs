using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForBoss : NetStatisticsUIBase
{
	[Token(Token = "0x0")]
	private const byte SUBSTATE_BOSS = 0;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_MONSTER = 1;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_PICKUP = 2;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_BONUS = 3;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_OVER = 4;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_UNLOCK = 5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage monsterTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage bossTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage pickupTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage energyTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage bonusTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage[] playerFlagImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIImage[] rankingImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UIImage[] bossCashBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric[] bossCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage[] monsterCashBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UINumeric[] monsterCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage[] pickupCashBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric[] pickupCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage[] pickupEnergyBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric[] pickupEnergyNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UIImage[] bonusBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UINumeric[] bonusNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage cashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONGRATULATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private UIDialog newsTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private UIImage congratulationImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private bool unlock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private FrUIText tipsTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private int totalExp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int totalCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private int totalMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private int curRank;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private int curCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private int curMaxCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private int curMarqueeIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private bool bWillStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC9")]
	private byte subState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static float[] EXTRA_BONUS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	private float soundFreq;

	[Token(Token = "0x1919")]
	[Address(RVA = "0x23EFD0", Offset = "0x23EFD0", VA = "0x242FD0")]
	public NetStatisticsUIForBoss(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x191B")]
	[Address(RVA = "0x23F198", Offset = "0x23F198", VA = "0x243198", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x191C")]
	[Address(RVA = "0x23F19C", Offset = "0x23F19C", VA = "0x24319C", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x191D")]
	[Address(RVA = "0x23F1A0", Offset = "0x23F1A0", VA = "0x2431A0", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x191E")]
	[Address(RVA = "0x2421A0", Offset = "0x2421A0", VA = "0x2461A0")]
	public void SetBossCashVisible(bool visible)
	{
	}

	[Token(Token = "0x191F")]
	[Address(RVA = "0x242218", Offset = "0x242218", VA = "0x246218")]
	public void SetMonsterCashVisible(bool visible)
	{
	}

	[Token(Token = "0x1920")]
	[Address(RVA = "0x242290", Offset = "0x242290", VA = "0x246290")]
	public void SetPickupCashVisible(bool visible)
	{
	}

	[Token(Token = "0x1921")]
	[Address(RVA = "0x242380", Offset = "0x242380", VA = "0x246380")]
	public void SetPickupEnergyVisible(bool visible)
	{
	}

	[Token(Token = "0x1922")]
	[Address(RVA = "0x242308", Offset = "0x242308", VA = "0x246308")]
	public void SetBonusVisible(bool visible)
	{
	}

	[Token(Token = "0x1923")]
	[Address(RVA = "0x2423F8", Offset = "0x2423F8", VA = "0x2463F8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1924")]
	[Address(RVA = "0x242A28", Offset = "0x242A28", VA = "0x246A28")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x1925")]
	[Address(RVA = "0x2428D0", Offset = "0x2428D0", VA = "0x2468D0")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x1926")]
	[Address(RVA = "0x242C08", Offset = "0x242C08", VA = "0x246C08")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x1927")]
	[Address(RVA = "0x241AA8", Offset = "0x241AA8", VA = "0x245AA8")]
	public void AddExtraBonus(Player pl)
	{
	}

	[Token(Token = "0x1928")]
	[Address(RVA = "0x243064", Offset = "0x243064", VA = "0x247064")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x1929")]
	[Address(RVA = "0x242C70", Offset = "0x242C70", VA = "0x246C70")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x192A")]
	[Address(RVA = "0x243318", Offset = "0x243318", VA = "0x247318")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x192B")]
	[Address(RVA = "0x243364", Offset = "0x243364", VA = "0x247364")]
	private void Exit()
	{
	}

	[Token(Token = "0x192C")]
	[Address(RVA = "0x243564", Offset = "0x243564", VA = "0x247564")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x192D")]
	[Address(RVA = "0x243650", Offset = "0x243650", VA = "0x247650", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x192E")]
	[Address(RVA = "0x244260", Offset = "0x244260", VA = "0x248260")]
	private int GetTotalCash(Player pl)
	{
		return default;
	}

	[Token(Token = "0x192F")]
	[Address(RVA = "0x2432B4", Offset = "0x2432B4", VA = "0x2472B4")]
	private bool IsUnlockEquip()
	{
		return default;
	}

	[Token(Token = "0x1930")]
	[Address(RVA = "0x241914", Offset = "0x241914", VA = "0x245914")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
