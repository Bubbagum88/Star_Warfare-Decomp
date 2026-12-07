using UnityEngine;

public class UIRotate : UIControl
{
	public enum Command
	{
		Begin,
		Rotate,
		End
	}

	protected int m_FingerId;

	protected float m_TouchDirection;

	protected Vector2 m_Center;

	protected bool m_Rotate;

	protected float m_MinRotate;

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

	public float MinRotate
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
