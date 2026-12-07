using UnityEngine;

public class FadeInAlphaAnimationScript : MonoBehaviour
{
	public float maxAlpha;

	public float minAlpha;

	public float animationSpeed;

	public float maxBright;

	public float minBright;

	public bool enableAlphaAnimation;

	public bool enableBrightAnimation;

	public string colorPropertyName;

	protected float alpha;

	protected float startTime;

	protected bool increasing;

	public Color startColor;

	protected float lastUpdateTime;

	protected float deltaTime;

	private void Start()
	{
	}

	public void FadeIn()
	{
	}

	private void Update()
	{
	}
}
