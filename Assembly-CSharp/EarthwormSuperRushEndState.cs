using UnityEngine;

public class EarthwormSuperRushEndState : EnemyState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		if (enemy.HP <= 0)
		{
			enemy.OnDead();
			enemy.SetState(Enemy.DEAD_STATE);
			return;
		}
		Transform transform = enemy.GetTransform();
		if (enemy is Earthworm earthworm)
		{
			earthworm.PlayAnimation(AnimationString.EARTHWORM_RUSH_END, WrapMode.ClampForever);
			if (earthworm.AnimationPlayed(AnimationString.EARTHWORM_RUSH_END, 1f))
			{
				earthworm.SetState(Enemy.IDLE_STATE);
				earthworm.SetIdleTimeNow();
			}
		}
	}

	public override void OnHit(Enemy enemy)
	{
	}
}
