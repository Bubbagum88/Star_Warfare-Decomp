using UnityEngine;

public class UIZoom : UIControl
{
	public enum Command
	{
		Begin,
		Zoom,
		End
	}

	protected struct TouchInfo
	{
		public int FingerId;

		public Vector2 TouchPosition;
	}

	protected TouchInfo[] m_TouchInfo;

	protected int m_FingerIndex;

	protected float m_Distance;

	protected bool m_Zoom;

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
