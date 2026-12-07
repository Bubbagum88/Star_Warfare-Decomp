using UnityEngine;

[ExecuteInEditMode]
public class UIRatio : MonoBehaviour
{
	public enum Type
	{
		None,
		AutoOnlyGreaterThanBase,
		AutoOnlyLessThanBase,
		Auto
	}

	public static int BASE_SCREEN_WIDTH;

	public static int BASE_SCREEN_HEIGHT;

	private UIRoot root;

	public Type fixedType;

	public bool refresh;

	public bool autoRefresh;

	private int screenWidth;

	private int screenHeight;

	private void Awake()
	{
	}

	private void Update()
	{
	}

	private void CalculateRatio()
	{
	}
}
