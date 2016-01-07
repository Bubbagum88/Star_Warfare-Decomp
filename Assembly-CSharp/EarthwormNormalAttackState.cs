using UnityEngine;

public class EarthwormNormalAttackState : EnemyState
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
			earthworm.PlayAnimation(AnimationString.EARTHWORM_NORMAL_ATTACK, WrapMode.ClampForever, 1.5f);
			earthworm.CheckHit();
			earthworm.CheckNormalAttackHit();
			earthworm.NormalAttack();
			if (!earthworm.AnimationPlayed(AnimationString.EARTHWORM_NORMAL_ATTACK, 0.64f))
			{
				earthworm.LookAtTargetInNormalAttack();
			}
			if (earthworm.AnimationPlayed(AnimationString.EARTHWORM_NORMAL_ATTACK, 1f))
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
