using UnityEngine;

public class ComponentUI : MonoBehaviour
{
	private GameUI mGameUI;

	private void Awake()
	{
	}

	public void AddButtonListener(GameObject button)
	{
	}

	public void RemoveButtonListener(GameObject button)
	{
	}

	protected virtual void OnClickThumb(GameObject go)
	{
	}

	protected virtual void OnDoubleClickThumb(GameObject go)
	{
	}

	protected virtual void OnHoverThumb(GameObject go, bool isOver)
	{
	}

	protected virtual void OnDragThumb(GameObject go, Vector2 delta)
	{
	}

	protected virtual void OnPressThumb(GameObject go, bool isPressed)
	{
	}

	protected void AddTouchEventToGameUI(GameUITouchEvent touchEvent)
	{
	}

	public void Init()
	{
	}

	protected virtual void OnInit()
	{
	}
}
