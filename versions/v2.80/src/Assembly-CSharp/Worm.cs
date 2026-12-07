using UnityEngine;

public class Worm : Enemy
{
	protected Collider handCollider;

	protected Vector3 targetPosition;

	protected Vector3[] p;

	protected GameObject defentObj;

	protected FadeInAlphaAnimationScript[] defentScript;

	protected DefentOneByOneScript[] defentOnebyOneScript;

	protected Timer showDefentTimer;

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

	public override void OnAttack()
	{
	}

	public override void OnHit(DamageProperty dp)
	{
	}

	public override void OnHitResponse()
	{
	}

	public override bool NeedShowDefent()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CreateDefent()
	{
	}

	public void ShowDefent()
	{
	}
}
