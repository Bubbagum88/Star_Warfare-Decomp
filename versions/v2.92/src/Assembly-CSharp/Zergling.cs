using UnityEngine;

public class Zergling : Enemy
{
	public static EnemyState STARTJUMP_STATE;

	public static EnemyState JUMP_STATE;

	public static EnemyState LOOKAROUND_STATE;

	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

	protected float lastRushingTime;

	protected bool jumpended;

	protected float lookAroundStartTime;

	public Vector3 speed;

	public bool JumpEnded
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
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

	public void CheckPuAttack()
	{
	}

	public override void DoLogic(float deltaTime)
	{
	}

	public override void OnAttack()
	{
	}

	public override EnemyState EnterSpecialState(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public override void DoMove(float deltaTime)
	{
	}

	public bool ReadyForJump()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool JumpInOne(float deltaTime)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool LookAroundTimOut()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
