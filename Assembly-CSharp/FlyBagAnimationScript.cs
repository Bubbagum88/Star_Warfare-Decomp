using UnityEngine;

public class FlyBagAnimationScript : MonoBehaviour
{
	public Player player;

	protected bool enabledFire;

	protected Timer enableFireTimer = new Timer();

	protected Timer disableFireTimer = new Timer();

	private void Start()
	{
		animation["front"].wrapMode = WrapMode.Loop;
		animation["back"].wrapMode = WrapMode.Loop;
		animation["left"].wrapMode = WrapMode.Loop;
		animation["right"].wrapMode = WrapMode.Loop;
		animation["idle"].wrapMode = WrapMode.Loop;
	}

	private void Update()
	{
		if (player == null || player.inputController == null)
		{
			return;
		}
		InputInfo inputInfo = player.inputController.inputInfo;
		if (inputInfo.IsMoving())
		{
			switch (inputInfo.dir)
			{
			case MoveDirection.Forward:
				animation.CrossFade("front", 1f);
				break;
			case MoveDirection.Backward:
				animation.CrossFade("back", 1f);
				break;
			case MoveDirection.Left:
				animation.CrossFade("left", 1f);
				break;
			case MoveDirection.Right:
				animation.CrossFade("right", 1f);
				break;
			}
		}
		else
		{
			animation.CrossFade("idle", 1f);
		}
	}
}
