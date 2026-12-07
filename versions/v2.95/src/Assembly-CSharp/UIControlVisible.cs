using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIControlVisible : UIControl
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected UISpriteSet[] m_SpriteSet;

	[Token(Token = "0x735")]
	[Address(RVA = "0xEC1DC", Offset = "0xEC1DC", VA = "0xF01DC")]
	public UIControlVisible()
	{
	}

	[Token(Token = "0x736")]
	[Address(RVA = "0xF81E0", Offset = "0xF81E0", VA = "0xFC1E0")]
	protected void CreateSprite(int count)
	{
	}

	[Token(Token = "0x737")]
	[Address(RVA = "0xF82B4", Offset = "0xF82B4", VA = "0xFC2B4")]
	protected void AddSprites(int index, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x738")]
	[Address(RVA = "0xF8428", Offset = "0xF8428", VA = "0xFC428")]
	protected void AddSprites(int index, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x739")]
	[Address(RVA = "0xF84AC", Offset = "0xF84AC", VA = "0xFC4AC")]
	protected void AddSprites(int index, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x73A")]
	[Address(RVA = "0xF8534", Offset = "0xF8534", VA = "0xFC534")]
	protected void AddSprites(int index, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x73B")]
	[Address(RVA = "0xF85B8", Offset = "0xF85B8", VA = "0xFC5B8")]
	protected Rect GetSpritesRect(int index)
	{
		return default;
	}

	[Token(Token = "0x73C")]
	[Address(RVA = "0xF88C0", Offset = "0xF88C0", VA = "0xFC8C0")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x73D")]
	[Address(RVA = "0xF8938", Offset = "0xF8938", VA = "0xFC938")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x73E")]
	[Address(RVA = "0xF89B0", Offset = "0xF89B0", VA = "0xFC9B0")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x73F")]
	[Address(RVA = "0xF8A10", Offset = "0xF8A10", VA = "0xFCA10")]
	protected void SetSpriteSize(int index, Vector2 size)
	{
	}

	[Token(Token = "0x740")]
	[Address(RVA = "0xF8BFC", Offset = "0xF8BFC", VA = "0xFCBFC")]
	protected Vector2 GetSpriteSize(int index)
	{
		return default;
	}

	[Token(Token = "0x741")]
	[Address(RVA = "0xF8C68", Offset = "0xF8C68", VA = "0xFCC68")]
	protected Vector2 GetSpriteSize(int index, int subIndex)
	{
		return default;
	}

	[Token(Token = "0x742")]
	[Address(RVA = "0xF8D20", Offset = "0xF8D20", VA = "0xFCD20")]
	protected void SetSpriteColor(int index, Color color)
	{
	}

	[Token(Token = "0x743")]
	[Address(RVA = "0xF8E1C", Offset = "0xF8E1C", VA = "0xFCE1C")]
	protected void SetSpritePosition(int index, Vector2 position)
	{
	}

	[Token(Token = "0x744")]
	[Address(RVA = "0xF8F74", Offset = "0xF8F74", VA = "0xFCF74")]
	protected void SetSpritePosition(int index, int subIndex, Vector2 position)
	{
	}

	[Token(Token = "0x745")]
	[Address(RVA = "0xF9040", Offset = "0xF9040", VA = "0xFD040")]
	protected void SetSpriteRotation(int index, float rotation)
	{
	}

	[Token(Token = "0x746")]
	[Address(RVA = "0xF9100", Offset = "0xF9100", VA = "0xFD100")]
	protected float GetSpriteRotation(int index)
	{
		return default;
	}

	[Token(Token = "0x747")]
	[Address(RVA = "0xF91A0", Offset = "0xF91A0", VA = "0xFD1A0")]
	protected void FreeSprite(int index)
	{
	}

	[Token(Token = "0x748")]
	[Address(RVA = "0xF91F4", Offset = "0xF91F4", VA = "0xFD1F4")]
	public Vector2 GetSpritePosition(int index)
	{
		return default;
	}

	[Token(Token = "0x749")]
	[Address(RVA = "0xF953C", Offset = "0xF953C", VA = "0xFD53C", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x74A")]
	[Address(RVA = "0xF9660", Offset = "0xF9660", VA = "0xFD660")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x74B")]
	[Address(RVA = "0xF9764", Offset = "0xF9764", VA = "0xFD764")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x74C")]
	[Address(RVA = "0xF9AA4", Offset = "0xF9AA4", VA = "0xFDAA4")]
	public new void ClearClip()
	{
	}

	[Token(Token = "0x74D")]
	[Address(RVA = "0xF9B98", Offset = "0xF9B98", VA = "0xFDB98")]
	public void SetScaleWithInt(bool bInt)
	{
	}
}
