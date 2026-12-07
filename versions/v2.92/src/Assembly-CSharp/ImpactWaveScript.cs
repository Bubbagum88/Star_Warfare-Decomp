using System.Collections.Generic;
using UnityEngine;

public class ImpactWaveScript : MonoBehaviour
{
	protected GameObject resObject;

	protected GameObject explodeObject;

	protected GameObject smallExplodeObject;

	protected GameObject laserHitObject;

	public Transform targetTransform;

	public Vector3 targetPos;

	protected Transform proTransform;

	public Vector3 dir;

	public float hitForce;

	public float explodeRadius;

	public float flySpeed;

	public Vector3 speed;

	public WeaponType gunType;

	public float life;

	public int damage;

	public bool isLocal;

	public bool isPenerating;

	public bool isReflecting;

	protected float createdTime;

	protected float lastTriggerTime;

	protected float gravity;

	protected float downSpeed;

	protected float deltaTime;

	protected float initAngel;

	protected HashSet<PenerateHitInfo> penetratingTargets;

	protected HashSet<Enemy> enemyhitSet;

	public bool destroyed;

	public void Start()
	{
	}

	public void Update()
	{
	}

	private void OnTriggerStay(Collider other)
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	protected void DoVSDamage()
	{
	}

	private void StealHP(int maxDamage)
	{
	}
}
