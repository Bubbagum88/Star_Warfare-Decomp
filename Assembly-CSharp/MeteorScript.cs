using UnityEngine;

public class MeteorScript : MonoBehaviour
{
	public Transform beginPos;

	public Transform endPos;

	public float speed;

	protected float startTime;

	protected float deltaTime;

	private void Start()
	{
		startTime = Time.time;
		transform.position = beginPos.position;
		transform.up = endPos.position - beginPos.position;
	}

	private void Update()
	{
		deltaTime += Time.deltaTime;
		if (!(deltaTime < 0.03f))
		{
			transform.Translate(speed * (endPos.position - beginPos.position).normalized * deltaTime, Space.World);
			if ((transform.position - endPos.position).magnitude < 1f)
			{
				Object.Destroy(gameObject);
			}
			deltaTime = 0f;
		}
	}
}
