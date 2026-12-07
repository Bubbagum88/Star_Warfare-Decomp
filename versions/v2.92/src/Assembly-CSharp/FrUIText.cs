using UnityEngine;

public class FrUIText : UIControlVisible
{
	public enum enAlignStyle
	{
		TOP_LEFT,
		TOP_CENTER,
		TOP_RIGHT,
		CENTER_CENTER
	}

	private string m_Text;

	private FrFont m_Font;

	private float m_LineSpacing;

	private float m_CharacterSpacing;

	private Color m_Color;

	private bool m_bIsAutoLine;

	private float m_TextHeight;

	private float m_TextWidth;

	private enAlignStyle m_AlignStyle;

	private float m_zoom;

	public FrFont Font
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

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

	public float GetTextHeight
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float CharacterSpacing
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public float LineSpacing
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public enAlignStyle AlignStyle
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public bool AutoLine
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	~FrUIText()
	{
	}

	public void Set(string font, string text, Color color)
	{
	}

	public void Set(string font, string text, Color color, float width)
	{
	}

	public void SetWidth(float width)
	{
	}

	public void SetColor(Color clr)
	{
	}

	public void SetFont(string name)
	{
	}

	public void SetText(string text)
	{
	}

	public string GetText()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSize(float zoom, bool bUpdate)
	{
	}

	public override void Draw()
	{
	}

	private void UpdateText()
	{
	}
}
