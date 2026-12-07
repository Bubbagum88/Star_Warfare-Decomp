using UnityEngine;

public class UINumericButton : UIClickButton, UIContainer
{
	public static Color fontColor_orange;

	public static Color fontColor_yellow;

	protected UINumeric m_num;

	protected Color m_NormalColor;

	protected Color m_PressedColor;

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

	public void SetNumeric(UnitUI ui, int frame, string numeric)
	{
	}

	public void SetNumeric(UnitUI ui, int frame, string numeric, float spacingOffset)
	{
	}

	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	public void SetNumRect(Rect rect)
	{
	}

	public void SetTextAlignment(UINumeric.enAlignStyle type)
	{
	}

	public override void Draw()
	{
	}

	public override void Destory()
	{
	}

	public void DrawSprite(UISpriteX sprite)
	{
	}

	public void SendEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void Add(UIControl control)
	{
	}

	public void SetAllSize(Vector2 size, float zoom)
	{
	}

	public new void SetClip(Rect clip_rect)
	{
	}
}
