using UnityEngine;

public class EnemyAnimationScript : MonoBehaviour
{
	private void Start()
	{
	}

	private void Update()
	{
		if (animation.IsPlaying(AnimationScript.Hurt) && animation[AnimationScript.Hurt].time >= animation[AnimationScript.Hurt].clip.length)
		{
			animation.CrossFade(AnimationScript.Run);
		}
		if (animation.IsPlaying(AnimationScript.Attack) && animation[AnimationScript.Attack].time >= animation[AnimationScript.Attack].clip.length)
		{
			animation.CrossFade(AnimationScript.Idle);
		}
	}
}
