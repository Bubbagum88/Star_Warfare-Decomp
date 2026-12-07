using System.Collections.Generic;
using UnityEngine;

public class CoopBattleHUD : BattleHUD
{
	protected const byte ONE_BOSS = 1;

	protected const byte TWO_BOSSES = 2;

	public List<UIImage> playersHpImg;

	public List<UIImage> playersHpBGImg;

	public List<UIImage> playersFlagImg;

	protected UINumeric hpNum;

	protected UIImage energyImg;

	protected UIImage energyBGImg;

	protected UIImage energyEFXImg;

	protected UINumeric energyNum;

	protected UIImage comboImg;

	protected UINumeric comboNum;

	protected UIImage comboEFXImg;

	protected UINumeric comboEFXNum;

	protected Vector2 comboSize;

	protected Vector2 comboNumSize;

	protected float comboZoom;

	protected int prevCombo;

	protected UINumeric rebirthTimerNum;

	protected float rebirthTimer;

	protected float rebirthAnimaStartTimer;

	protected bool bRebirthInit;

	protected Vector2 rebirthNumSize;

	protected bool bStageProcess;

	protected UIImage stageProcessImg;

	protected UIImage bugImg;

	protected UIImage stageProcessMarkImg;

	protected Vector2 bugInitPos;

	protected UIImage bugSurvivalImg;

	protected UINumeric enemyCountNum;

	protected bool bHasBoss;

	protected UIImage bossHPImg;

	protected UIImage bossMarkHPImg;

	protected UIImage bossImg;

	protected Vector2 bossHPInitPos;

	protected Vector2 bossHPInitWH;

	protected UIImage otherbossHPImg;

	protected Vector2 otherbossHPInitPos;

	protected Vector2 otherbossHPInitWH;

	protected byte bossCount;

	protected int energyMax;

	protected float destAngleEnergy;

	public CoopBattleHUD(UIStateManager stateMgr)
	{
	}

	public override void Close()
	{
	}

	protected override void UpdateAllHUD()
	{
	}

	protected override void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	public override bool Create()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearOtherPlayers()
	{
	}

	public void ResetForOtherPlayers()
	{
	}

	protected override void UpdateHP()
	{
	}

	protected override void UpdateAimIcon()
	{
	}

	public override void HideUI()
	{
	}

	public override void HideUIWhenWaitingRebirth()
	{
	}

	protected void InitEnergyMax()
	{
	}

	protected void UpdateEnergy()
	{
	}

	protected void UpdateCombo()
	{
	}

	private void UpdateRebirthTimer()
	{
	}

	private void UpdateWaveProcess()
	{
	}

	private void UpdateBossHP()
	{
	}

	public void UpdataHPForOtherPlayers()
	{
	}
}
