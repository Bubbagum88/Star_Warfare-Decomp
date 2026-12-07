using UnityEngine;

public class EarthwormSlimeScript : MonoBehaviour
{
	public int slimeDamage;

	public float maxScale;

	public float disappearTime;

	public Timer slimeTimer;

	public float diffuseSpeed;

	public float slowEffect;

	private float startTime;

	private bool isScaling;

	private bool playerIsInLastFrame;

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
