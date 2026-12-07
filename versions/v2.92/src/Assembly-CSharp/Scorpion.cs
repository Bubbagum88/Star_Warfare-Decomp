using UnityEngine;

public class Scorpion : Enemy
{
	public static int ShotAttackDamage;

	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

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
