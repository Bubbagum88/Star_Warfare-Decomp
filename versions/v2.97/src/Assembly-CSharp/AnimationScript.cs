using UnityEngine;

public class AnimationScript : MonoBehaviour
{
	public static string Idle = "run";

	public static string Run = "run";

	public static string Attack = "attack";

	public static string RunAttack = "run";

	public static string Hurt = "hurt";

	protected bool attacked;

	protected float lastAttackTime;

	private void Start()
	{
	}

	public bool CouldMakeNextAttack()
	{
		if (Time.time - lastAttackTime > 1.5f)
		{
			return true;
		}
		return false;
	}

	private void Update()
	{
		if (animation.IsPlaying(Hurt) && animation[Hurt].time >= animation[Hurt].clip.length)
		{
			animation.CrossFade(Idle);
		}
		if (animation.IsPlaying(Attack) && animation[Attack].time >= animation[Attack].clip.length)
		{
			animation.CrossFade(Idle);
		}
		if (!animation.IsPlaying(Hurt))
		{
		}
	}
}
