using UnityEngine;

public class MainMantis : CoopMantis
{
	public static EnemyState SEE_PLAYER_STATE;

	public static EnemyState INIT_START_FLY_STATE;

	public static EnemyState INIT_FLY_START_DIVE_STATE;

	public static EnemyState INIT_FLY_DIVE_STATE;

	protected float mLastDoubleSingleTime;

	protected int hitTimesForAssist;

	protected int hitTimesForCoop;

	protected int hitTimesForCure;

	protected int mCoopProbability1;

	protected int mCoopProbability2;

	protected int mCoopProbability3;

	protected GameObject wallDefentObject;

	public override void SetDoubleSingleTimeNow()
	{
	}

	public override float GetDoubleSingleTimeDuration()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void InitBossLevelTime()
	{
	}

	protected override void loadParameters()
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	public bool AreBothDead()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void AddCashAndExp()
	{
	}

	public override bool RemoveDeadBodyTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void DecideCoopJoinPoint()
	{
	}

	public void DecideCoopStartPoint()
	{
	}

	public void DecideCoopAttack()
	{
	}

	protected override void ChangeStateAfterHit()
	{
	}

	public override void CoopFlyIdle()
	{
	}

	public void CreateWallDefent()
	{
	}

	public override void EnableWallDefent()
	{
	}

	public override void DisableWallDefent()
	{
	}
}
