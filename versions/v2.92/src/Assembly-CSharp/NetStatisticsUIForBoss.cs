using System;

public class NetStatisticsUIForBoss : NetStatisticsUIBase
{
	private const byte SUBSTATE_BOSS = 0;

	private const byte SUBSTATE_MONSTER = 1;

	private const byte SUBSTATE_PICKUP = 2;

	private const byte SUBSTATE_BONUS = 3;

	private const byte SUBSTATE_OVER = 4;

	private const byte SUBSTATE_UNLOCK = 5;

	private UIImage rankingTitleImg;

	private UIImage monsterTitleImg;

	private UIImage bossTitleImg;

	private UIImage pickupTitleImg;

	private UIImage energyTitleImg;

	private UIImage bonusTitleImg;

	private UIImage[] playerFlagImg;

	private UIImage[] rankingImg;

	private UIImage[] bossCashBGImg;

	private UINumeric[] bossCashNum;

	private UIImage[] monsterCashBGImg;

	private UINumeric[] monsterCashNum;

	private UIImage[] pickupCashBGImg;

	private UINumeric[] pickupCashNum;

	private UIImage[] pickupEnergyBGImg;

	private UINumeric[] pickupEnergyNum;

	private UIImage[] bonusBGImg;

	private UINumeric[] bonusNum;

	private UIImage cashImg;

	private UIImage[] cashMarqueeImg;

	private UIImage[] cashMarqueeMaskImg;

	private UIMarquee[] marqueeNum;

	private static byte[] CONGRATULATION;

	private UIDialog newsTxt;

	private UIImage congratulationImg;

	private bool unlock;

	private FrUIText tipsTxt;

	private int totalExp;

	private int totalCash;

	private int totalMithril;

	private int curRank;

	private int curCash;

	private int curMaxCash;

	private int curMarqueeIndex;

	private bool bWillStop;

	private byte subState;

	private static byte[] MARQUEE_VELOCITY;

	private static float MARQUEE_ACCELERATION;

	private DateTime time;

	private static float[] EXTRA_BONUS;

	private float soundFreq;

	public NetStatisticsUIForBoss(UIStateManager stateMgr)
	{
	}

	public override void Init()
	{
	}

	public override void Close()
	{
	}

	public override void Create()
	{
	}

	public void SetBossCashVisible(bool visible)
	{
	}

	public void SetMonsterCashVisible(bool visible)
	{
	}

	public void SetPickupCashVisible(bool visible)
	{
	}

	public void SetPickupEnergyVisible(bool visible)
	{
	}

	public void SetBonusVisible(bool visible)
	{
	}

	public override bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CalcCash()
	{
	}

	public void CalcExp()
	{
	}

	public bool UpdateExp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddExtraBonus(Player pl)
	{
	}

	public void PlayMarquee()
	{
	}

	public bool UpdateCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetValue(int val, int index)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Exit()
	{
	}

	private void GotoNextLevel()
	{
	}

	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	private int GetTotalCash(Player pl)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool IsUnlockEquip()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool Sort(Player pl)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
