using UnityEngine;

public class EnemyShotScript : MonoBehaviour
{
	public Vector3 speed;

	public float explodeRadius;

	public int attackDamage;

	public int areaDamage;

	public TrajectoryType trType;

	public DamageType damageType;

	public EnemyType enemyType;

	public string explodeEffect;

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
