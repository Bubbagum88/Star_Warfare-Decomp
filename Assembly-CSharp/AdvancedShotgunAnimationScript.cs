using UnityEngine;

public class AdvancedShotgunAnimationScript : MonoBehaviour
{
	protected Timer aniTimer = new Timer();

	private void Start()
	{
		aniTimer.SetTimer(0.5f, doAtStart: false);
	}

	private void Update()
	{
		if (aniTimer.Ready())
		{
			animation["fire"].wrapMode = WrapMode.Once;
			animation.Play("fire");
			aniTimer.Do();
		}
	}
}
