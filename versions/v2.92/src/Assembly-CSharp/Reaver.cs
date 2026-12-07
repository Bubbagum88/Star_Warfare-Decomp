using UnityEngine;

public class Reaver : Enemy
{
	public static int ShotAttackDamage;

	public static int ShotAreaDamage;

	public static float ShotExplodeRadius;

	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

	protected float lastGotHitStateTime;

	protected void RandomRunAnimation()
	{
	}

	public override void OnDead()
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	public override void CheckHit()
	{
	}

	public override void OnHit(DamageProperty dp)
	{
	}

	public override void SetCriticalAttack(bool criticalAttack)
	{
	}

	public override void OnHitResponse()
	{
	}

	public override void DoLogic(float deltaTime)
	{
	}

	protected override bool RaycastTargetPlayer(out RaycastHit rayhit)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override bool CouldEnterAttackState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnAttack()
	{
	}
}
