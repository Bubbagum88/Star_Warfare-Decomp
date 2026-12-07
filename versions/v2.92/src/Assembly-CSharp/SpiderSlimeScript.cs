using UnityEngine;

public class SpiderSlimeScript : MonoBehaviour
{
	public int slimeDamage;

	public float maxScale;

	public float disappearTime;

	public string colorPropertyName;

	public Timer slimeTimer;

	public float diffuseSpeed;

	private float startTime;

	private bool isScaling;

	public void Start()
	{
	}

	public void Update()
	{
	}

	private void OnTriggerStay(Collider other)
	{
	}

	private void PlayDiffusionEffect()
	{
	}

	private void PlayBubbleEffect()
	{
	}
}
