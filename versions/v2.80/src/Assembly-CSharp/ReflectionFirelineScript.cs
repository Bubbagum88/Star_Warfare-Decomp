using UnityEngine;

public class ReflectionFirelineScript : MonoBehaviour
{
	public Vector3 beginPos;

	public Vector3 endPos;

	private float dis;

	protected bool growing;

	protected float grownTime;

	public float destroyTime;

	public Vector3 hitForce;

	public float damage;

	public bool criticalAttack;

	public WeaponType wType;

	public Vector3 hitpoint;

	public bool isLocal;

	protected Vector3 aimTarget;

	public Player localPlayer;

	public bool isTouch;

	public void Start()
	{
	}

	public void Update()
	{
	}

	private void Launch()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	public Enemy GetNearestAimEnemy(Enemy fromEnemy)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Player GetNearestAimPlayer(Player fromPlayer)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ReflectionAttack(Player fromPlayer)
	{
	}

	public void ReflectionAttackEnemy(Enemy fromEnemy)
	{
	}
}
