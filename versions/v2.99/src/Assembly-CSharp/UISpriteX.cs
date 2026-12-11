using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200010B")]
public class UISpriteX : Sprite
{
	[Token(Token = "0x400069A")]
	[FieldOffset(Offset = "0x6D")]
	protected bool m_Clip;

	[Token(Token = "0x400069B")]
	[FieldOffset(Offset = "0x70")]
	protected Vector2[] m_ClipOffs;

	[Token(Token = "0x400069C")]
	[FieldOffset(Offset = "0x74")]
	protected Rect m_ClipRect;

	[Token(Token = "0x400069D")]
	[FieldOffset(Offset = "0x84")]
	protected Rect m_UVClipRect;

	[Token(Token = "0x17000137")]
	public new int Layer
	{
		[Token(Token = "0x600077A")]
		[Address(RVA = "0x51C5D4", Offset = "0x51C5D4", VA = "0x51C5D4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000138")]
	public new Vector2 Size
	{
		[Token(Token = "0x600077B")]
		[Address(RVA = "0x519A90", Offset = "0x519A90", VA = "0x519A90")]
		get
		{
			return default;
		}
		[Token(Token = "0x600077C")]
		[Address(RVA = "0x518FB4", Offset = "0x518FB4", VA = "0x518FB4")]
		set
		{
		}
	}

	[Token(Token = "0x17000139")]
	public new Vector2 Position
	{
		[Token(Token = "0x600077D")]
		[Address(RVA = "0x519AA4", Offset = "0x519AA4", VA = "0x519AA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600077E")]
		[Address(RVA = "0x518FD4", Offset = "0x518FD4", VA = "0x518FD4")]
		set
		{
		}
	}

	[Token(Token = "0x6000779")]
	[Address(RVA = "0x518DA0", Offset = "0x518DA0", VA = "0x518DA0")]
	public UISpriteX()
	{
	}

	[Token(Token = "0x600077F")]
	[Address(RVA = "0x51B9DC", Offset = "0x51B9DC", VA = "0x51B9DC")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x6000780")]
	[Address(RVA = "0x51BF34", Offset = "0x51BF34", VA = "0x51BF34")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x6000781")]
	[Address(RVA = "0x51C1F8", Offset = "0x51C1F8", VA = "0x51C1F8")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x6000782")]
	[Address(RVA = "0x51C5DC", Offset = "0x51C5DC", VA = "0x51C5DC", Slot = "4")]
	protected override void UpdateVertices()
	{
	}

	[Token(Token = "0x6000783")]
	[Address(RVA = "0x51D82C", Offset = "0x51D82C", VA = "0x51D82C", Slot = "5")]
	protected override void UpdateUV()
	{
	}

	[Token(Token = "0x6000784")]
	[Address(RVA = "0x51C5F4", Offset = "0x51C5F4", VA = "0x51C5F4")]
	protected void UpdateClipVertices()
	{
	}

	[Token(Token = "0x6000785")]
	[Address(RVA = "0x51D844", Offset = "0x51D844", VA = "0x51D844")]
	protected void UpdateClipUV()
	{
	}
}
