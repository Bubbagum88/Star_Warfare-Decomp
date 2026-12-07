using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForSurvival : NetStatisticsUIBase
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
	private UIImage[] monsterCashBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric[] monsterCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage[] pickupCashBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UINumeric[] pickupCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage[] pickupEnergyBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric[] pickupEnergyNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage[] bonusBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric[] bonusNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UIImage cashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONGRATULATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIDialog newsTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIImage congratulationImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private bool unlock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private int totalExp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private int totalCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private int curRank;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private int curCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int curMaxCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private int curMarqueeIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private bool bWillStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB9")]
	private byte subState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static float[] EXTRA_BONUS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private float soundFreq;

	[Token(Token = "0x197F")]
	[Address(RVA = "0x2507A8", Offset = "0x2507A8", VA = "0x2547A8")]
	public NetStatisticsUIForSurvival(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1981")]
	[Address(RVA = "0x250970", Offset = "0x250970", VA = "0x254970", Slot = "13")]
	public new virtual void Init()
	{
	}

	[Token(Token = "0x1982")]
	[Address(RVA = "0x250974", Offset = "0x250974", VA = "0x254974", Slot = "14")]
	public new virtual void Close()
	{
	}

	[Token(Token = "0x1983")]
	[Address(RVA = "0x250978", Offset = "0x250978", VA = "0x254978", Slot = "15")]
	public new virtual void Create()
	{
	}

	[Token(Token = "0x1984")]
	[Address(RVA = "0x253310", Offset = "0x253310", VA = "0x257310")]
	public void SetMonsterCashVisible(bool visible)
	{
	}

	[Token(Token = "0x1985")]
	[Address(RVA = "0x253388", Offset = "0x253388", VA = "0x257388")]
	public void SetPickupCashVisible(bool visible)
	{
	}

	[Token(Token = "0x1986")]
	[Address(RVA = "0x253400", Offset = "0x253400", VA = "0x257400")]
	public void SetPickupEnergyVisible(bool visible)
	{
	}

	[Token(Token = "0x1987")]
	[Address(RVA = "0x253478", Offset = "0x253478", VA = "0x257478")]
	public void SetBonusVisible(bool visible)
	{
	}

	[Token(Token = "0x1988")]
	[Address(RVA = "0x2534F0", Offset = "0x2534F0", VA = "0x2574F0", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1989")]
	[Address(RVA = "0x253A9C", Offset = "0x253A9C", VA = "0x257A9C")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x198A")]
	[Address(RVA = "0x253944", Offset = "0x253944", VA = "0x257944")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x198B")]
	[Address(RVA = "0x253C48", Offset = "0x253C48", VA = "0x257C48")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x198C")]
	[Address(RVA = "0x252FA4", Offset = "0x252FA4", VA = "0x256FA4")]
	public void AddExtraBonus(Player pl)
	{
	}

	[Token(Token = "0x198D")]
	[Address(RVA = "0x254098", Offset = "0x254098", VA = "0x258098")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x198E")]
	[Address(RVA = "0x253CB0", Offset = "0x253CB0", VA = "0x257CB0")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x198F")]
	[Address(RVA = "0x254350", Offset = "0x254350", VA = "0x258350")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x1990")]
	[Address(RVA = "0x25439C", Offset = "0x25439C", VA = "0x25839C")]
	private void Exit()
	{
	}

	[Token(Token = "0x1991")]
	[Address(RVA = "0x25458C", Offset = "0x25458C", VA = "0x25858C")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x1992")]
	[Address(RVA = "0x254678", Offset = "0x254678", VA = "0x258678", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1993")]
	[Address(RVA = "0x254FB8", Offset = "0x254FB8", VA = "0x258FB8")]
	private int GetTotalCash(Player pl)
	{
		return default;
	}

	[Token(Token = "0x1994")]
	[Address(RVA = "0x2542EC", Offset = "0x2542EC", VA = "0x2582EC")]
	private bool IsUnlockEquip()
	{
		return default;
	}

	[Token(Token = "0x1995")]
	[Address(RVA = "0x252E10", Offset = "0x252E10", VA = "0x256E10")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
