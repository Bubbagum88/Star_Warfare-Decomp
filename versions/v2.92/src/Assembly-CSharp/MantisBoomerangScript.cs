using UnityEngine;

public class MantisBoomerangScript : MonoBehaviour
{
	public int attackDamage;

	public Transform target;

	public Vector3 risingSpeed;

	public float attackSpeedValue;

	public float angularVelocity;

	public float risingTime;

	private float startTime;

	private Vector3 targetPos;

	private bool isLock;

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}
}
