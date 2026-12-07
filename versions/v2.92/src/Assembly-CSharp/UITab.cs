using UnityEngine;

public class UITab : UIControlVisible
{
	public enum State
	{
		Normal,
		Selected
	}

	public enum Command
	{
		Click
	}

	protected State m_State;

	protected int m_TouchFingerId;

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

	public Rect GetObjectRect(State state)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddObject(State state, UnitUI ui, int frame, int module)
	{
	}

	public void AddObject(State state, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	public void AddObject(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	public void AddObject(State state, UnitUI ui, int frame)
	{
	}

	public void SetTexture(State state, UnitUI ui, int frame, int module)
	{
	}

	public void SetTexture(State state, UnitUI ui, int frame, byte[] module)
	{
	}

	public void SetTexture(State state, UnitUI ui, int frame)
	{
	}

	public void SetColor(State state, Color color)
	{
	}

	public void SetSize(State state, Vector2 size)
	{
	}

	public Vector2 GetSize(State state)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetRotate(float rotate)
	{
	}

	public float GetRotate()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public new void SetClip(Rect clip_rect)
	{
	}

	public void SetState(State state)
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public void DrawSpriteSet(int index)
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
