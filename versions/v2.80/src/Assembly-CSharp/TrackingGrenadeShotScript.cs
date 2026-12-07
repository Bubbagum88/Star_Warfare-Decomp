using System.Collections.Generic;
using UnityEngine;

[AddComponentMenu("TPS/TrackingGrenadeShotScript")]
public class TrackingGrenadeShotScript : MonoBehaviour
{
	protected GameObject resObject;

	protected GameObject explodeObject;

	protected GameObject smallExplodeObject;

	protected GameObject laserHitObject;

	public Transform targetTransform;

	public Vector3 targetPos;

	protected Transform proTransform;

	protected WeaponType gunType;

	public Vector3 dir;

	public float hitForce;

	public float explodeRadius;

	public float trackRadius;

	public float flySpeed;

	public Vector3 speed;

	public float trackSpeed;

	public float life;

	public int damage;

	public bool isLocal;

	public byte bagIndex;

	public byte trackID;

	public int userID;

	public bool slime;

	public int slimeDamage;

	public float slimeDisappearTime;

	public float maxSlimeScale;

	protected float createdTime;

	protected float lastTriggerTime;

	protected float gravity;

	protected float downSpeed;

	protected float deltaTime;

	protected float initAngel;

	protected Timer explodeTimer;

	protected HashSet<Enemy> enemyhitSet;

	public WeaponType GunType
	{
		set
		{
		}
	}

	public void Start()
	{
	}

	public void Update()
	{
	}

	private void Explode()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	private void CreateTrackingGrenade()
	{
	}
}
