using UnityEngine;

public class AnimationMixScript : MonoBehaviour
{
	private void Start()
	{
		animation.AddClip(animation["shoot"].clip, "shootUpperBody");
		Transform transform = base.transform.Find("Bip01/Bip01 Pelvis/Bip01 Spine/Bip01 Spine1");
		if (transform == null)
		{
		}
		animation["shootUpperBody"].AddMixingTransform(transform);
		animation["run"].layer = -1;
		animation.Play("run");
	}

	private void Update()
	{
		animation.CrossFade("shootUpperBody");
	}
}
