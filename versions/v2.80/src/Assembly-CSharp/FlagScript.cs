using UnityEngine;

public class FlagScript : MonoBehaviour
{
	private bool moveUp;

	public Vector3 rotationSpeed;

	public bool enableUpandDown;

	protected float deltaTime;

	public float moveSpeed;

	public float HighPos;

	public float LowPos;

	public short sequenceID;

	protected Timer lastPickUpRequestTimer;

	private void Start()
	{
	}

	private void Update()
	{
	}
}
