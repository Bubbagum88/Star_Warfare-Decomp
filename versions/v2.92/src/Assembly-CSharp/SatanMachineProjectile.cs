using UnityEngine;

public class SatanMachineProjectile : MonoBehaviour
{
	public Enemy enemy;

	public Player targetPlayer;

	public float explodeRadius;

	public float life;

	public int damage;

	protected Timer explodeTimer;

	private void Awake()
	{
	}

	protected virtual void OnInit()
	{
	}

	private void Update()
	{
	}

	private void Explode()
	{
	}

	protected virtual void OnExplode()
	{
	}

	protected virtual bool IsToDestroy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	protected virtual void OnTouchGround()
	{
	}
}
