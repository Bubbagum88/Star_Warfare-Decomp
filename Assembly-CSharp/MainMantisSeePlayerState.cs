using UnityEngine;

public class MainMantisSeePlayerState : EnemyState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		if (enemy.HP <= 0)
		{
			enemy.OnDead();
			enemy.SetState(Enemy.DEAD_STATE);
		}
		else if (enemy is MainMantis mainMantis)
		{
			if (mainMantis.GetGroundIdleDuration() < mainMantis.SeePlayerIdleTime)
			{
				mainMantis.PlayAnimation(AnimationString.Idle, WrapMode.Loop);
				return;
			}
			mainMantis.SetTargetPoint(CoopMantis.TargetPointType.RIGHT_MID);
			mainMantis.SetFlyTimeNow();
			mainMantis.SetState(MainMantis.INIT_START_FLY_STATE);
		}
	}

	public override void OnHit(Enemy enemy)
	{
	}
}
