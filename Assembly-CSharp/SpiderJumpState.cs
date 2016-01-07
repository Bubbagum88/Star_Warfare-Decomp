public class SpiderJumpState : EnemyState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		if (enemy.HP <= 0)
		{
			enemy.OnDead();
			enemy.SetState(Enemy.DEAD_STATE);
		}
		else if (enemy is Spider spider)
		{
			spider.PlayAnimation(AnimationString.ENEMY_JUMPING);
			if (spider.GetJumpIdleTimeDuration() > spider.MaxJumpIdleTime)
			{
				spider.SetState(Spider.LANDING_STATE);
				spider.StartLand();
			}
		}
	}

	public override void OnHit(Enemy enemy)
	{
	}
}
