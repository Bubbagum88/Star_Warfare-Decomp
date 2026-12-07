using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISpriteX : Sprite
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6D")]
	protected bool m_Clip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected Vector2[] m_ClipOffs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected Rect m_ClipRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected Rect m_UVClipRect;

	[Token(Token = "0x0")]
	public new int Layer
	{
		[Token(Token = "0x718")]
		[Address(RVA = "0xF65A4", Offset = "0xF65A4", VA = "0xFA5A4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public new Vector2 Size
	{
		[Token(Token = "0x719")]
		[Address(RVA = "0xF65A8", Offset = "0xF65A8", VA = "0xFA5A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x71A")]
		[Address(RVA = "0xEDCD0", Offset = "0xEDCD0", VA = "0xF1CD0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public new Vector2 Position
	{
		[Token(Token = "0x71B")]
		[Address(RVA = "0xEDFF4", Offset = "0xEDFF4", VA = "0xF1FF4")]
		get
		{
			return default;
		}
		[Token(Token = "0x71C")]
		[Address(RVA = "0xEDCB4", Offset = "0xEDCB4", VA = "0xF1CB4")]
		set
		{
		}
	}

	[Token(Token = "0x717")]
	[Address(RVA = "0xEDB74", Offset = "0xEDB74", VA = "0xF1B74")]
	public UISpriteX()
	{
	}

	[Token(Token = "0x71D")]
	[Address(RVA = "0xEDD20", Offset = "0xEDD20", VA = "0xF1D20")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x71E")]
	[Address(RVA = "0xF65B4", Offset = "0xF65B4", VA = "0xFA5B4")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x71F")]
	[Address(RVA = "0xF6688", Offset = "0xF6688", VA = "0xFA688")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x720")]
	[Address(RVA = "0xF669C", Offset = "0xF669C", VA = "0xFA69C", Slot = "4")]
	protected override void UpdateVertices()
	{
	}

	[Token(Token = "0x721")]
	[Address(RVA = "0xF7388", Offset = "0xF7388", VA = "0xFB388", Slot = "5")]
	protected override void UpdateUV()
	{
	}

	[Token(Token = "0x722")]
	[Address(RVA = "0xF66AC", Offset = "0xF66AC", VA = "0xFA6AC")]
	protected void UpdateClipVertices()
	{
	}

	[Token(Token = "0x723")]
	[Address(RVA = "0xF7398", Offset = "0xF7398", VA = "0xFB398")]
	protected void UpdateClipUV()
	{
	}
}
