using UnityEngine;

public class UIButtonBase : UIControlVisible
{
	public enum State
	{
		Normal,
		Pressed,
		Disabled
	}

	protected State m_State;

	protected UISpriteX m_HoverSprite;

	protected Vector2 m_HoverCenterDelta;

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

	public void SetHoverSprite(Material material, Rect texture_rect)
	{
	}

	public void SetHoverSprite(Material material, Rect texture_rect, Vector2 center_deta)
	{
	}

	public new void SetClip(Rect clip_rect)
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
}
