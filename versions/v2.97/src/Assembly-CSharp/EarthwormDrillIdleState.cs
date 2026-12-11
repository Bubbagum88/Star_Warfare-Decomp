using UnityEngine;

public class EarthwormDrillIdleState : EnemyState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		Transform transform = enemy.GetTransform();
		if (enemy is Earthworm earthworm)
		{
			earthworm.DrillIdle();
			if (earthworm.GetDrillIdleTimeDuration() > earthworm.MaxDrillIdleTime)
			{
				earthworm.SetState(Earthworm.DRILLOUT_STATE);
			}
		}
	}

	public override void OnHit(Enemy enemy)
	{
	}
}
