using UnityEngine;

public class MantisLaserScript : MonoBehaviour
{
	public Transform mouthTransform;

	public int attackDamage;

	public float speed;

	private Timer laserTimer = new Timer();

	public void Start()
	{
		laserTimer.SetTimer(0.2f, doAtStart: false);
	}

	public void Update()
	{
		transform.position = mouthTransform.position;
		transform.Translate(0.1f * Vector3.down);
		transform.RotateAround(transform.position, Vector3.up, speed * Time.deltaTime);
		if (transform.forward.y < 0f && transform.position.y > 0.1f)
		{
			Vector3 position = transform.position + transform.forward * (0.1f - transform.position.y) / transform.forward.y;
			GameObject original = Resources.Load("Effect/LaserHit") as GameObject;
			GameObject gameObject = Object.Instantiate(original, position, Quaternion.identity) as GameObject;
		}
	}

	private void OnTriggerStay(Collider other)
	{
		if (laserTimer.Ready() && other.gameObject.layer == PhysicsLayer.PLAYER)
		{
			Player player = GameApp.GetInstance().GetGameWorld().GetPlayer();
			player.OnHit(attackDamage);
			laserTimer.Do();
		}
	}
}
