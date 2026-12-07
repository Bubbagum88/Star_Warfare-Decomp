using System.Runtime.CompilerServices;
using UnityEngine;

public class Tank : Enemy
{
	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

	public static EnemyState STARTRUSH_STATE;

	public static EnemyState RUSH_STATE;

	protected float lastRushingTime;

	protected float rushSpeed;

	protected bool rushCollidesWall;

	protected float lastGotHitStateTime;

	protected bool rushed;

	public bool NeedLookAtTarget
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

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

	public void RushCollidesWall()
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

	public void OnStartRush()
	{
	}

	public void OnRush()
	{
	}

	public bool Rush()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool CouldRush()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void OnAttack()
	{
	}

	public override EnemyState EnterSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
