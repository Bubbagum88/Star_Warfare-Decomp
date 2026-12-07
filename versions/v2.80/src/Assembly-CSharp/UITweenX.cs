using AnimationOrTween;
using UnityEngine;

public class UITweenX : MonoBehaviour
{
	public enum TimeToPlay
	{
		None,
		Start,
		OnEnable
	}

	public delegate void VoidAction();

	public GameObject tweenTarget;

	public int tweenGroup;

	public Direction playDirection;

	public bool resetOnPlay;

	public EnableCondition ifDisabledOnPlay;

	public DisableCondition disableWhenFinished;

	public bool includeChildren;

	public TimeToPlay timeToPlay;

	private VoidAction act;

	private bool forward;

	private UITweener[] mTweens;

	private void Start()
	{
	}

	private void OnEnable()
	{
	}

	private void Update()
	{
	}

	public void PlayForward(int group, VoidAction doAfterFinish)
	{
	}

	public void PlayReverse(int group, VoidAction doAfterFinish)
	{
	}

	public void PlayForward()
	{
	}

	public void PlayReverse()
	{
	}

	public void PlayForward(VoidAction doAfterFinish)
	{
	}

	public void PlayReverse(VoidAction doAfterFinish)
	{
	}

	public void Play()
	{
	}

	public void Play(VoidAction doAfterFinish)
	{
	}

	public void Reset()
	{
	}
}
