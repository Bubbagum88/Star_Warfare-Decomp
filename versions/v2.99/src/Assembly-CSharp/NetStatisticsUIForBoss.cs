using System;
using Il2CppDummyDll;

[Token(Token = "0x200038D")]
public class NetStatisticsUIForBoss : NetStatisticsUIBase
{
	[Token(Token = "0x4001715")]
	[FieldOffset(Offset = "0x48")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x4001716")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage monsterTitleImg;

	[Token(Token = "0x4001717")]
	[FieldOffset(Offset = "0x50")]
	private UIImage bossTitleImg;

	[Token(Token = "0x4001718")]
	[FieldOffset(Offset = "0x54")]
	private UIImage pickupTitleImg;

	[Token(Token = "0x4001719")]
	[FieldOffset(Offset = "0x58")]
	private UIImage energyTitleImg;

	[Token(Token = "0x400171A")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage bonusTitleImg;

	[Token(Token = "0x400171B")]
	[FieldOffset(Offset = "0x60")]
	private UIImage[] playerFlagImg;

	[Token(Token = "0x400171C")]
	[FieldOffset(Offset = "0x64")]
	private UIImage[] rankingImg;

	[Token(Token = "0x400171D")]
	[FieldOffset(Offset = "0x68")]
	private UIImage[] bossCashBGImg;

	[Token(Token = "0x400171E")]
	[FieldOffset(Offset = "0x6C")]
	private UINumeric[] bossCashNum;

	[Token(Token = "0x400171F")]
	[FieldOffset(Offset = "0x70")]
	private UIImage[] monsterCashBGImg;

	[Token(Token = "0x4001720")]
	[FieldOffset(Offset = "0x74")]
	private UINumeric[] monsterCashNum;

	[Token(Token = "0x4001721")]
	[FieldOffset(Offset = "0x78")]
	private UIImage[] pickupCashBGImg;

	[Token(Token = "0x4001722")]
	[FieldOffset(Offset = "0x7C")]
	private UINumeric[] pickupCashNum;

	[Token(Token = "0x4001723")]
	[FieldOffset(Offset = "0x80")]
	private UIImage[] pickupEnergyBGImg;

	[Token(Token = "0x4001724")]
	[FieldOffset(Offset = "0x84")]
	private UINumeric[] pickupEnergyNum;

	[Token(Token = "0x4001725")]
	[FieldOffset(Offset = "0x88")]
	private UIImage[] bonusBGImg;

	[Token(Token = "0x4001726")]
	[FieldOffset(Offset = "0x8C")]
	private UINumeric[] bonusNum;

	[Token(Token = "0x4001727")]
	[FieldOffset(Offset = "0x90")]
	private UIImage cashImg;

	[Token(Token = "0x4001728")]
	[FieldOffset(Offset = "0x94")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x4001729")]
	[FieldOffset(Offset = "0x98")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x400172A")]
	[FieldOffset(Offset = "0x9C")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x400172B")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] CONGRATULATION;

	[Token(Token = "0x400172C")]
	[FieldOffset(Offset = "0xA0")]
	private UIDialog newsTxt;

	[Token(Token = "0x400172D")]
	[FieldOffset(Offset = "0xA4")]
	private UIImage congratulationImg;

	[Token(Token = "0x400172E")]
	[FieldOffset(Offset = "0xA8")]
	private bool unlock;

	[Token(Token = "0x400172F")]
	[FieldOffset(Offset = "0xAC")]
	private FrUIText tipsTxt;

	[Token(Token = "0x4001730")]
	[FieldOffset(Offset = "0xB0")]
	private int totalExp;

	[Token(Token = "0x4001731")]
	[FieldOffset(Offset = "0xB4")]
	private int totalCash;

	[Token(Token = "0x4001732")]
	[FieldOffset(Offset = "0xB8")]
	private int totalMithril;

	[Token(Token = "0x4001733")]
	[FieldOffset(Offset = "0xBC")]
	private int curRank;

	[Token(Token = "0x4001734")]
	[FieldOffset(Offset = "0xC0")]
	private int curCash;

	[Token(Token = "0x4001735")]
	[FieldOffset(Offset = "0xC4")]
	private int curMaxCash;

	[Token(Token = "0x4001736")]
	[FieldOffset(Offset = "0xC8")]
	private int curMarqueeIndex;

	[Token(Token = "0x4001737")]
	[FieldOffset(Offset = "0xCC")]
	private bool bWillStop;

	[Token(Token = "0x4001738")]
	[FieldOffset(Offset = "0xCD")]
	private byte subState;

	[Token(Token = "0x4001739")]
	private const byte SUBSTATE_BOSS = 0;

	[Token(Token = "0x400173A")]
	private const byte SUBSTATE_MONSTER = 1;

	[Token(Token = "0x400173B")]
	private const byte SUBSTATE_PICKUP = 2;

	[Token(Token = "0x400173C")]
	private const byte SUBSTATE_BONUS = 3;

	[Token(Token = "0x400173D")]
	private const byte SUBSTATE_OVER = 4;

	[Token(Token = "0x400173E")]
	private const byte SUBSTATE_UNLOCK = 5;

	[Token(Token = "0x400173F")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x4001740")]
	[FieldOffset(Offset = "0x8")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x4001741")]
	[FieldOffset(Offset = "0xD0")]
	private DateTime time;

	[Token(Token = "0x4001742")]
	[FieldOffset(Offset = "0xC")]
	private static float[] EXTRA_BONUS;

	[Token(Token = "0x4001743")]
	[FieldOffset(Offset = "0xE0")]
	private float soundFreq;

	[Token(Token = "0x60016E3")]
	[Address(RVA = "0x43E058", Offset = "0x43E058", VA = "0x43E058")]
	public NetStatisticsUIForBoss(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60016E4")]
	[Address(RVA = "0x43E0E0", Offset = "0x43E0E0", VA = "0x43E0E0", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x60016E5")]
	[Address(RVA = "0x43E0E4", Offset = "0x43E0E4", VA = "0x43E0E4", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x60016E6")]
	[Address(RVA = "0x43E0E8", Offset = "0x43E0E8", VA = "0x43E0E8", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x60016E7")]
	[Address(RVA = "0x44270C", Offset = "0x44270C", VA = "0x44270C")]
	public void SetBossCashVisible(bool visible)
	{
	}

	[Token(Token = "0x60016E8")]
	[Address(RVA = "0x4427E8", Offset = "0x4427E8", VA = "0x4427E8")]
	public void SetMonsterCashVisible(bool visible)
	{
	}

	[Token(Token = "0x60016E9")]
	[Address(RVA = "0x4428C4", Offset = "0x4428C4", VA = "0x4428C4")]
	public void SetPickupCashVisible(bool visible)
	{
	}

	[Token(Token = "0x60016EA")]
	[Address(RVA = "0x442A7C", Offset = "0x442A7C", VA = "0x442A7C")]
	public void SetPickupEnergyVisible(bool visible)
	{
	}

	[Token(Token = "0x60016EB")]
	[Address(RVA = "0x4429A0", Offset = "0x4429A0", VA = "0x4429A0")]
	public void SetBonusVisible(bool visible)
	{
	}

	[Token(Token = "0x60016EC")]
	[Address(RVA = "0x442B58", Offset = "0x442B58", VA = "0x442B58", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x60016ED")]
	[Address(RVA = "0x4435D0", Offset = "0x4435D0", VA = "0x4435D0")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x60016EE")]
	[Address(RVA = "0x443330", Offset = "0x443330", VA = "0x443330")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x60016EF")]
	[Address(RVA = "0x44390C", Offset = "0x44390C", VA = "0x44390C")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x60016F0")]
	[Address(RVA = "0x44245C", Offset = "0x44245C", VA = "0x44245C")]
	public void AddExtraBonus(Player pl)
	{
	}

	[Token(Token = "0x60016F1")]
	[Address(RVA = "0x443F10", Offset = "0x443F10", VA = "0x443F10")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x60016F2")]
	[Address(RVA = "0x443A18", Offset = "0x443A18", VA = "0x443A18")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x60016F3")]
	[Address(RVA = "0x444408", Offset = "0x444408", VA = "0x444408")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x60016F4")]
	[Address(RVA = "0x4444D0", Offset = "0x4444D0", VA = "0x4444D0")]
	private void Exit()
	{
	}

	[Token(Token = "0x60016F5")]
	[Address(RVA = "0x4447A0", Offset = "0x4447A0", VA = "0x4447A0")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x60016F6")]
	[Address(RVA = "0x4448E0", Offset = "0x4448E0", VA = "0x4448E0", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60016F7")]
	[Address(RVA = "0x445778", Offset = "0x445778", VA = "0x445778")]
	private int GetTotalCash(Player pl)
	{
		return default;
	}

	[Token(Token = "0x60016F8")]
	[Address(RVA = "0x444318", Offset = "0x444318", VA = "0x444318")]
	private bool IsUnlockEquip()
	{
		return default;
	}

	[Token(Token = "0x60016F9")]
	[Address(RVA = "0x4421D0", Offset = "0x4421D0", VA = "0x4421D0")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
