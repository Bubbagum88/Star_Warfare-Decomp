using UnityEngine;

public class DefentOneByOneScript : MonoBehaviour
{
	public float startTime;

	public float appearTime;

	private void Start()
	{
		renderer.enabled = false;
		appearTime = 9999999f;
	}

	private void Update()
	{
		if (Time.time - appearTime > 0f)
		{
			renderer.enabled = true;
		}
		else
		{
			renderer.enabled = false;
		}
	}
}
