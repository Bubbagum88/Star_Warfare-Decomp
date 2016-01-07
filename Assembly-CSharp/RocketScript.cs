using UnityEngine;

public class RocketScript : MonoBehaviour
{
	public Transform beginPos;

	public Transform endPos;

	public float speed;

	protected float startTime;

	private void Start()
	{
		startTime = Time.time;
		transform.position = beginPos.position;
		transform.up = endPos.position - beginPos.position;
	}

	private void Update()
	{
		transform.Translate(speed * (endPos.position - beginPos.position).normalized * Time.deltaTime, Space.World);
		transform.LookAt(endPos);
		if ((transform.position - endPos.position).magnitude < 1f)
		{
			Object.Destroy(gameObject);
			GameObject original = Resources.Load("Effect/RPG_EXP") as GameObject;
			Object.Instantiate(original, transform.position, Quaternion.identity);
		}
	}
}
