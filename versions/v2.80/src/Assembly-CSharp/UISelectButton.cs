using UnityEngine;

public class UISelectButton : UIButtonBase
{
	public enum Command
	{
		Select,
		Unselect
	}

	protected int m_FingerId;

	public new Rect Rect
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public void Reset()
	{
	}

	public void Set(bool select)
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
