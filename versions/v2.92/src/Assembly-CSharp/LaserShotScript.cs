using UnityEngine;

public class LaserShotScript : MonoBehaviour
{
	protected GameObject resObject;

	protected GameObject explodeObject;

	protected GameObject smallExplodeObject;

	protected GameObject laserHitObject;

	public Transform targetTransform;

	public bool isLocal;

	protected Transform proTransform;

	protected WeaponType gunType;

	public byte weaponBagIndex;

	public Vector3 dir;

	public float hitForce;

	public float explodeRadius;

	public float flySpeed;

	public Vector3 speed;

	public float life;

	public float damage;

	protected float createdTime;

	protected float lastTriggerTime;

	protected float gravity;

	protected float downSpeed;

	protected float deltaTime;

	protected float initAngel;

	protected Timer laserTimer;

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
}
