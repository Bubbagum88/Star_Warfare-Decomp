using UnityEngine;

public class ItemScript : MonoBehaviour
{
	public LootType itemType;

	private bool moveUp;

	public Vector3 rotationSpeed;

	public bool enableUpandDown;

	protected float deltaTime;

	public float moveSpeed;

	public float HighPos;

	public float LowPos;

	public int Amount;

	public short sequenceID;

	protected Timer lastPickUpRequestTimer;

	private void Start()
	{
	}

	private void Update()
	{
	}

	private void OnTriggerEnter(Collider c)
	{
	}
}
