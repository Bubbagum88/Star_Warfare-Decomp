using UnityEngine;

public class GiftBombScript : MonoBehaviour
{
	public float dropRate;

	public LootType[] itemTables;

	public float[] rateTables;

	public Player targetPlayer;

	public int damage;

	public float explodeRadius;

	public GiftBombPhysicsScript giftBombPhysicsScript;

	public float duration;

	private float startTime;

	private float startJumpSoundTime;

	private bool lastOnGround;

	private void Update()
	{
	}

	private void OnTriggerEnter(Collider other)
	{
	}

	private void Explode()
	{
	}

	private void SpawnItem(LootType itemType)
	{
	}

	public void OnLoot()
	{
	}
}
