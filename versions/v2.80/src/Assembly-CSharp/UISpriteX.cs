using UnityEngine;

public class UISpriteX : Sprite
{
	protected bool m_Clip;

	protected Vector2[] m_ClipOffs;

	protected Rect m_ClipRect;

	protected Rect m_UVClipRect;

	public new int Layer
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public new Vector2 Size
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public new Vector2 Position
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public void SetClip(Rect clip_rect)
	{
	}

	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	public void ClearClip()
	{
	}

	protected override void UpdateVertices()
	{
	}

	protected override void UpdateUV()
	{
	}

	protected void UpdateClipVertices()
	{
	}

	protected void UpdateClipUV()
	{
	}
}
