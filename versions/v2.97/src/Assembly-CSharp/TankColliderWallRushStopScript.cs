using UnityEngine;

public class TankColliderWallRushStopScript : MonoBehaviour
{
	private void Start()
	{
	}

	private void Update()
	{
	}

	private void OnTriggerEnter()
	{
		if (Lobby.GetInstance().IsMasterPlayer || GameApp.GetInstance().GetGameMode().IsSingle())
		{
			string enemyID = transform.parent.name;
			if (GameApp.GetInstance().GetGameWorld().GetEnemyByID(enemyID) is Tank tank && tank.GetState() == Tank.RUSH_STATE)
			{
				tank.RushCollidesWall();
			}
		}
	}
}
