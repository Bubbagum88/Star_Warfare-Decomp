using UnityEngine;

public class MoveToScript : MonoBehaviour
{
	public Transform to;

	private void Start()
	{
	}

	private void Update()
	{
		Vector3 normalized = (to.position - transform.position).normalized;
		transform.Translate(normalized * 5f * Time.deltaTime);
	}
}
