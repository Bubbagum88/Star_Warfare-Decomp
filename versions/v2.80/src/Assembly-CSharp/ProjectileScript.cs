using System.Collections.Generic;
using UnityEngine;

[AddComponentMenu("TPS/ProjectileScript")]
public class ProjectileScript : MonoBehaviour
{
	protected GameObject resObject;

	protected GameObject explodeObject;

	protected GameObject smallExplodeObject;

	protected GameObject laserHitObject;

	public Transform targetTransform;

	public Vector3 targetPos;

	protected Transform proTransform;

	protected Transform trackingTarget;

	public Enemy trackingEnemy;

	public Player trackingPlayer;

	public CMIGift trackingGift;

	protected WeaponType gunType;

	public Vector3 dir;

	public float hitForce;

	public float explodeRadius;

	public float flySpeed;

	public Vector3 speed;

	public float life;

	public int damage;

	public bool isLocal;

	public byte bagIndex;

	public bool isPenerating;

	public bool isReflecting;

	public int NeedReflectTime;

	public int isReflectTime;

	protected float createdTime;

	protected float lastTriggerTime;

	protected float gravity;

	protected float downSpeed;

	protected float deltaTime;

	protected float initAngel;

	protected float trackingAngelRotateTime;

	protected float trackingFlyAcceleration;

	protected float trackingDuration;

	protected float trackingUpdateTargetPosInterval;

	protected Timer trackingUpdateTargetPosTimer;

	protected Vector3 trackingPos;

	protected float trackingLastUpdatetargetPosTime;

	protected HashSet<PenerateHitInfo> penetratingTargets;

	protected HashSet<Enemy> enemyhitSet;

	public Weapon weapon;

	public bool destroyed;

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

	private void OnTriggerStay(Collider other)
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	protected bool ReflectBack()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected bool ReflectBackForTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected void DoPenetrateDamage(RemotePlayer peneratePlayer)
	{
	}

	protected void DoVSDamage()
	{
	}

	protected void DoGiftDamage(CMIGift gift)
	{
	}
}
