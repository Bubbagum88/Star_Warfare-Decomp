using UnityEngine;

public class UITextButton : UIClickButton, UIContainer
{
	public static Color fontColor_orange;

	public static Color fontColor_yellow;

	protected FrUIText m_Text;

	protected Color m_NormalColor;

	protected Color m_PressedColor;

	private Vector2 m_offset;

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

	public void SetText(string font, string text, Color color)
	{
	}

	public void SetText(string font, string text, Color color, float width)
	{
	}

	public void SetText(string text)
	{
	}

	public void SetTextOffset(float x, float y)
	{
	}

	public void SetTextColor(Color normalColor, Color pressedColor)
	{
	}

	public void SetTextRect(Rect rect)
	{
	}

	public void SetTextFont(string font)
	{
	}

	public void SetTextAlignment(FrUIText.enAlignStyle type)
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
