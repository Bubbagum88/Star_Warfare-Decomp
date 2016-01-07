using UnityEngine;

public class EarthwormRushingState : EnemyState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		if (enemy.HP <= 0)
		{
			enemy.OnDead();
			enemy.SetState(Enemy.DEAD_STATE);
		}
		else if (enemy is Earthworm earthworm)
		{
			earthworm.PlayAnimation(AnimationString.EARTHWORM_RUSH, WrapMode.Loop, 2f);
			earthworm.Rush();
			if (earthworm.CloseToRushTarget())
			{
				earthworm.SetState(Earthworm.RUSH_END_STATE);
				earthworm.EnableTrailEffect(bEnable: false);
			}
		}
	}

	public override void OnHit(Enemy enemy)
	{
	}
}
