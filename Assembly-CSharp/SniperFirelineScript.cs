using UnityEngine;

public class SniperFirelineScript : MonoBehaviour
{
	public Vector3 beginPos;

	public Vector3 endPos;

	private float dis;

	protected bool growing = true;

	protected float grownTime;

	public float destroyTime = 0.5f;

	public void Start()
	{
		transform.position = beginPos;
		transform.rotation = Quaternion.LookRotation(endPos - beginPos);
		transform.localScale = new Vector3(transform.localScale.x, transform.localScale.y, 0.01f);
		dis = Vector3.Distance(beginPos, endPos);
	}

	public void Update()
	{
		float num = dis / 49f;
		if (growing && transform.localScale.z > num)
		{
			growing = false;
			grownTime = Time.time;
		}
		if (growing)
		{
			transform.localScale = new Vector3(transform.localScale.x, transform.localScale.y, transform.localScale.z + 8f * Time.deltaTime);
			return;
		}
		Color color = renderer.material.GetColor("_TintColor");
		float num2 = Time.time - grownTime;
		color.a = 1f - num2 / destroyTime * (num2 / destroyTime);
		renderer.material.SetColor("_TintColor", color);
		if (Time.time - grownTime > destroyTime)
		{
			Object.Destroy(gameObject);
		}
	}
}
