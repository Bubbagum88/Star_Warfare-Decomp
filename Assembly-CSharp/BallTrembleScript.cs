using UnityEngine;

public class BallTrembleScript : MonoBehaviour
{
	public float minScale = 1000f;

	public float maxScale = 4000f;

	public float scaleSpeed = 0.1f;

	protected bool increasing;

	private void Start()
	{
		increasing = true;
	}

	private void Update()
	{
		if (increasing)
		{
			if (transform.localScale.x < maxScale)
			{
				transform.localScale += Vector3.one * Time.deltaTime * scaleSpeed;
			}
			else
			{
				increasing = false;
			}
		}
		else if (transform.localScale.x > minScale)
		{
			transform.localScale -= Vector3.one * Time.deltaTime * scaleSpeed;
		}
		else
		{
			increasing = true;
		}
	}
}
