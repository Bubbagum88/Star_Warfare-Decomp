using UnityEngine;

public class Mutalisk : Enemy
{
	public static int ShotAttackDamage;

	public static int ShotAreaDamage;

	public static float ShotExplodeRadius;

	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

	protected float FLY_HEIGHT;

	protected void RandomRunAnimation()
	{
	}

	public override void OnDead()
	{
	}

	public override void Init(GameObject gObject)
	{
	}

	public override void SetInGrave(bool inGrave)
	{
	}

	public override bool MoveFromGrave(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void CheckHit()
	{
	}

	public override void FindPath()
	{
	}

	public override void DoLogic(float deltaTime)
	{
	}

	public override bool CouldEnterAttackState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override Vector3 GetGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnAttack()
	{
	}
}
