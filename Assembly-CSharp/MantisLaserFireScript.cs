using UnityEngine;

public class MantisLaserFireScript : MonoBehaviour
{
	public Transform mouthTransform;

	private void Start()
	{
	}

	private void Update()
	{
		transform.position = mouthTransform.position;
		transform.Translate(-0.3f * mouthTransform.right);
		transform.Translate(0.1f * mouthTransform.up);
	}
}
