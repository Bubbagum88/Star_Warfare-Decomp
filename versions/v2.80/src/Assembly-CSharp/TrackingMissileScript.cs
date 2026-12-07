using UnityEngine;

public class TrackingMissileScript : MonoBehaviour
{
	public int explosionDamage;

	public float explosionRadius;

	public float speedValue;

	public float rotateSpeedValue;

	public Vector3 targetPosition;

	public Player trackingPlayer;

	public Player localPlayer;

	public float trackingFlyAcceleration;

	public Vector3 initDir;

	public float duration;

	private float mStartTime;

	private bool destroyed;

	private Vector3 mTargetDir;

	public void Start()
	{
	}

	public void Update()
	{
	}

	private void Move()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	private void Explode()
	{
	}
}
