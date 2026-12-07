using UnityEngine;

public class UITextImage : UIImage, UIContainer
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

	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align)
	{
	}

	public void SetText(string font, string text, Color color, FrUIText.enAlignStyle align, float width)
	{
	}

	public void SetTextLineSpacing(float lineSpacing)
	{
	}

	public void SetTextOffset(float x, float y)
	{
	}

	public void SetText(string text)
	{
	}

	public void SetTextColor(Color color)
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

	public void SetSize(Vector2 size, float zoom)
	{
	}

	public new void SetClip(Rect clip_rect)
	{
	}
}
