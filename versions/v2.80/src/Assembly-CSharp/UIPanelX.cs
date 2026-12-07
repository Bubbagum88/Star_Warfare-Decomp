using System.Collections;

public class UIPanelX : UIControl, UIContainer
{
	protected ArrayList m_Controls;

	private UIHandler m_UIHandler;

	public override void Draw()
	{
	}

	public void Clear()
	{
	}

	public void Remove(UIControl control)
	{
	}

	public virtual void UpdateLogic()
	{
	}

	public override void Update()
	{
	}

	public override void Destory()
	{
	}

	public virtual void Hide()
	{
	}

	public virtual void Show()
	{
	}

	public void SetUIHandler(UIHandler ui_handler)
	{
	}

	public void DrawSprite(UISpriteX sprite)
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public virtual void Add(UIControl control)
	{
	}
}
