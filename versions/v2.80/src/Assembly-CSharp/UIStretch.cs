using UnityEngine;

[ExecuteInEditMode]
[AddComponentMenu("NGUI/UI/Stretch")]
public class UIStretch : MonoBehaviour
{
	public enum Style
	{
		None,
		Horizontal,
		Vertical,
		Both,
		BasedOnHeight,
		FillKeepingRatio,
		FitInternalKeepingRatio
	}

	public Camera uiCamera;

	public UIWidget widgetContainer;

	public UIPanel panelContainer;

	public Style style;

	public Vector2 relativeSize;

	public Vector2 initialSize;

	private Transform mTrans;

	private UIRoot mRoot;

	private Animation mAnim;

	private Rect mRect;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}
}
