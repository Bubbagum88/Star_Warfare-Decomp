using UnityEngine;

public class UIMove : UIControl
{
	public enum Command
	{
		Begin,
		Move,
		End,
		MovePos
	}

	protected int m_FingerId;

	protected Vector2 m_TouchPosition;

	protected bool m_Move;

	protected float m_MinX;

	protected float m_MinY;

	public float MinX
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float MinY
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
