using System;

public class StatisticsUI : StatisticsBaseUI
{
	private const byte SUBSTATE_EXP = 0;

	private const byte SUBSTATE_COMBO = 1;

	private const byte SUBSTATE_PICKUP = 2;

	private const byte SUBSTATE_OVER = 3;

	private const byte SUBSTATE_UNLOCK = 4;

	private const byte SUBSTATE_UNLOCK_STAGE = 5;

	private static byte[] EXP_TITLE;

	private UIImage expShadowImg;

	private UIImage expBarBGImg;

	private UIImage expBarImg;

	private UIImage expImg;

	private UINumeric expNum;

	private static byte[] COMBO_TITLE;

	private UIImage comboShadowImg;

	private UIImage comboImg;

	private UIImage bonusImg;

	private UIImage maxComboImg;

	private UINumeric bonusNum;

	private UINumeric maxComboNum;

	private static byte[] PICKUP_TITLE;

	private UIImage pickupShadowImg;

	private UIImage pickupImg;

	private UIImage pickupCashImg;

	private UINumeric pickupCashNum;

	private UIImage pickupEnergyImg;

	private UINumeric pickupEnergyNum;

	private UIImage cashImg;

	private UIImage[] cashMarqueeImg;

	private UIImage[] cashMarqueeMaskImg;

	private UIMarquee[] marqueeNum;

	private static byte[] UNLOCK_EQUIP;

	private static byte[] UNLOCK_STAGE;

	private UIDialog newsTxt;

	private UIImage unlockEquipImg;

	private bool unlock;

	private bool unlockStage;

	private UIImage unlockStageImg;

	private UINumeric unlockStageAwardNum;

	private int totalExp;

	private int totalCash;

	private int curRank;

	private int curCash;

	private int curMaxCash;

	private int curMarqueeIndex;

	private bool bWillStop;

	private byte subState;

	private static byte[] MARQUEE_VELOCITY;

	private static float MARQUEE_ACCELERATION;

	private DateTime time;

	private float soundFreq;

	public StatisticsUI(UIStateManager stateMgr)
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

	public void SetExpVisible(bool visible)
	{
	}

	public void SetComboVisible(bool visible)
	{
	}

	public void SetPickupVisible(bool visible)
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

	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	private void SetStatisticsPanel(bool visible)
	{
	}

	private void SetUnlockEquipPanel(bool visible)
	{
	}

	private void UnlockEquip()
	{
	}

	private void UnlockStage()
	{
	}

	private bool IsUnlockStage()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private bool IsUnlockEquip()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
