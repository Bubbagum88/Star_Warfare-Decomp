using UnityEngine;

public class GasScript : MonoBehaviour
{
	public int damage;

	public Player targetPlayer;

	public Enemy enemy;

	private Timer mPlayerHitTimer;

	private float startTime;

	private void OnEnable()
	{
	}

	private void OnDisable()
	{
	}

	private void OnTriggerStay(Collider other)
	{
	}
}
