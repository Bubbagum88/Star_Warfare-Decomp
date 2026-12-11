using UnityEngine;

public class ScaleScript : MonoBehaviour
{
	public float scaleSpeed = 2f;

	public float maxScale = 100f;

	public bool enableMaxScale;

	private void Start()
	{
	}

	private void Update()
	{
		transform.localScale += Vector3.one * Time.deltaTime * scaleSpeed;
		if (enableMaxScale && transform.localScale.x >= maxScale)
		{
			transform.localScale = Vector3.one * maxScale;
		}
	}
}
