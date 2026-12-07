using UnityEngine;

public class AssistMantis : CoopMantis
{
	public static EnemyState SEE_PLAYER_STATE;

	public static EnemyState INIT_START_FLY_STATE;

	public static EnemyState INIT_LANDING_STATE;

	public static EnemyState WATCH_IDLE_STATE;

	public static EnemyState WATCH_STATE;

	public static EnemyState ASSIST_IDLE_STATE;

	public static EnemyState SHOT_STATE;

	public static EnemyState LASER_STATE;

	public static EnemyState BOOMERANG_STATE;

	protected float mAssistBoomerangDistance;

	protected int mAssistProbability1;

	public override void Init(GameObject gObject)
	{
	}

	protected override void loadParameters()
	{
	}

	public override void AddCashAndExp()
	{
	}

	public void OnWatchIdle()
	{
	}

	public override void CoopFlyIdle()
	{
	}

	public void OnAssistIdle()
	{
	}

	public void StartShot()
	{
	}

	public void StartBoomerang()
	{
	}

	public override void EnableWallDefent()
	{
	}

	public override void DisableWallDefent()
	{
	}
}
