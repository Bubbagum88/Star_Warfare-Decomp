using System.Collections.Generic;
using UnityEngine;

public class TrackingGrenadeScript : MonoBehaviour
{
	public class TrackedTarget
	{
		public Enemy enemy;

		public RemotePlayer remotePlayer;

		public bool IsExist
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public Vector3 Position
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}
	}

	protected GameObject resObject;

	protected GameObject explodeObject;

	protected GameObject smallExplodeObject;

	protected GameObject laserHitObject;

	protected Transform proTransform;

	protected WeaponType gunType;

	public bool slime;

	public int slimeDamage;

	public float slimeDisappearTime;

	public float maxSlimeScale;

	public Vector3 dir;

	public float explodeRadius;

	public float trackRadius;

	public float trackSpeed;

	public int damage;

	public bool isLocal;

	public byte trackID;

	public int userID;

	public Timer explodeTimer;

	public Vector3 targetPos;

	public bool isTracking;

	protected HashSet<Enemy> enemyhitSet;

	private TrackedTarget trackedEnemy;

	private float mUpdateSearchTime;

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

	private bool Track(Vector3 target)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Explode()
	{
	}

	private void CreatePoisonZone()
	{
	}

	private TrackedTarget SearchForEnemy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
