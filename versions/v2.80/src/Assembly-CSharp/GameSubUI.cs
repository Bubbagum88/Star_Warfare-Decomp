public abstract class GameSubUI
{
	private GameUI GameUI;

	private GameUIListener mGameUIListener;

	public void Create(GameUI gameUI)
	{
	}

	protected abstract void OnCreate();

	public void Destroy()
	{
	}

	protected virtual void OnDestroy()
	{
	}

	public void Update()
	{
	}

	protected virtual void OnUpdate()
	{
	}

	protected GameUI GetGameUI()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResumeFromHide()
	{
	}

	protected virtual void OnResume()
	{
	}

	public void Hide()
	{
	}

	protected virtual void OnHide()
	{
	}

	public void SetListener(GameUIListener listener)
	{
	}

	public GameUIListener GetListener()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
