using UnityEngine;

public class SatanMachineBall : SatanMachineProjectile
{
	private GameObject explosionSmoke;

	private GameObject poisonGas;

	protected override void OnInit()
	{
		GameObject original = Resources.Load("Effect/SatanMachine/xmas_ball02") as GameObject;
		explosionSmoke = Object.Instantiate(original) as GameObject;
		explosionSmoke.SetActive(value: false);
		original = Resources.Load("Effect/SatanMachine/xmas_ball02_Smoke01") as GameObject;
		poisonGas = Object.Instantiate(original) as GameObject;
		poisonGas.SetActive(value: false);
	}

	protected override void OnExplode()
	{
		explosionSmoke.SetActive(value: true);
		explosionSmoke.transform.position = transform.position;
		explosionSmoke.transform.rotation = Quaternion.identity;
		poisonGas.SetActive(value: true);
		poisonGas.transform.position = transform.position;
		poisonGas.transform.rotation = Quaternion.identity;
		GasScript component = poisonGas.GetComponent<GasScript>();
		component.targetPlayer = targetPlayer;
		component.enemy = enemy;
		AudioManager.GetInstance().PlaySoundAt("Audio/gl/grenade_launcher_boom", transform.position);
	}

	protected override void OnTouchGround()
	{
		AudioManager.GetInstance().PlaySound("Audio/enemy/SatanMachine/piqiu");
		GameObject original = Resources.Load("Effect/SatanMachine/xmas_ball01") as GameObject;
		Object.Instantiate(original, transform.position, Quaternion.identity);
	}

	protected override bool IsToDestroy()
	{
		return false;
	}
}
