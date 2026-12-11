using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200010D")]
public class UIControlVisible : UIControl
{
	[Token(Token = "0x40006A5")]
	[FieldOffset(Offset = "0x34")]
	protected UISpriteSet[] m_SpriteSet;

	[Token(Token = "0x6000797")]
	[Address(RVA = "0x4A5A28", Offset = "0x4A5A28", VA = "0x4A5A28")]
	public UIControlVisible()
	{
	}

	[Token(Token = "0x6000798")]
	[Address(RVA = "0x4A5A44", Offset = "0x4A5A44", VA = "0x4A5A44")]
	protected void CreateSprite(int count)
	{
	}

	[Token(Token = "0x6000799")]
	[Address(RVA = "0x4A5B5C", Offset = "0x4A5B5C", VA = "0x4A5B5C")]
	protected void AddSprites(int index, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x600079A")]
	[Address(RVA = "0x4A5BD8", Offset = "0x4A5BD8", VA = "0x4A5BD8")]
	protected void AddSprites(int index, UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x600079B")]
	[Address(RVA = "0x4A5C5C", Offset = "0x4A5C5C", VA = "0x4A5C5C")]
	protected void AddSprites(int index, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x600079C")]
	[Address(RVA = "0x4A5CD8", Offset = "0x4A5CD8", VA = "0x4A5CD8")]
	protected void AddSprites(int index, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x600079D")]
	[Address(RVA = "0x4A5D40", Offset = "0x4A5D40", VA = "0x4A5D40")]
	protected Rect GetSpritesRect(int index)
	{
		return default;
	}

	[Token(Token = "0x600079E")]
	[Address(RVA = "0x4A5DA0", Offset = "0x4A5DA0", VA = "0x4A5DA0")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x600079F")]
	[Address(RVA = "0x4A5E1C", Offset = "0x4A5E1C", VA = "0x4A5E1C")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x60007A0")]
	[Address(RVA = "0x4A5E98", Offset = "0x4A5E98", VA = "0x4A5E98")]
	protected void SetSpriteTexture(int index, UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x60007A1")]
	[Address(RVA = "0x4A5F00", Offset = "0x4A5F00", VA = "0x4A5F00")]
	protected void SetSpriteSize(int index, Vector2 size)
	{
	}

	[Token(Token = "0x60007A2")]
	[Address(RVA = "0x4A5F68", Offset = "0x4A5F68", VA = "0x4A5F68")]
	protected Vector2 GetSpriteSize(int index)
	{
		return default;
	}

	[Token(Token = "0x60007A3")]
	[Address(RVA = "0x4A5FC8", Offset = "0x4A5FC8", VA = "0x4A5FC8")]
	protected Vector2 GetSpriteSize(int index, int subIndex)
	{
		return default;
	}

	[Token(Token = "0x60007A4")]
	[Address(RVA = "0x4A6030", Offset = "0x4A6030", VA = "0x4A6030")]
	protected void SetSpriteColor(int index, Color color)
	{
	}

	[Token(Token = "0x60007A5")]
	[Address(RVA = "0x498070", Offset = "0x498070", VA = "0x498070")]
	protected void SetSpritePosition(int index, Vector2 position)
	{
	}

	[Token(Token = "0x60007A6")]
	[Address(RVA = "0x4A60B4", Offset = "0x4A60B4", VA = "0x4A60B4")]
	protected void SetSpritePosition(int index, int subIndex, Vector2 position)
	{
	}

	[Token(Token = "0x60007A7")]
	[Address(RVA = "0x4A6130", Offset = "0x4A6130", VA = "0x4A6130")]
	protected void SetSpriteRotation(int index, float rotation)
	{
	}

	[Token(Token = "0x60007A8")]
	[Address(RVA = "0x4A6190", Offset = "0x4A6190", VA = "0x4A6190")]
	protected float GetSpriteRotation(int index)
	{
		return default;
	}

	[Token(Token = "0x60007A9")]
	[Address(RVA = "0x4A61E8", Offset = "0x4A61E8", VA = "0x4A61E8")]
	protected void FreeSprite(int index)
	{
	}

	[Token(Token = "0x60007AA")]
	[Address(RVA = "0x4A6240", Offset = "0x4A6240", VA = "0x4A6240")]
	public Vector2 GetSpritePosition(int index)
	{
		return default;
	}

	[Token(Token = "0x60007AB")]
	[Address(RVA = "0x4A62A0", Offset = "0x4A62A0", VA = "0x4A62A0", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x60007AC")]
	[Address(RVA = "0x4A6364", Offset = "0x4A6364", VA = "0x4A6364")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x60007AD")]
	[Address(RVA = "0x49C9D8", Offset = "0x49C9D8", VA = "0x49C9D8")]
	public new void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x60007AE")]
	[Address(RVA = "0x4A6418", Offset = "0x4A6418", VA = "0x4A6418")]
	public new void ClearClip()
	{
	}

	[Token(Token = "0x60007AF")]
	[Address(RVA = "0x4A64AC", Offset = "0x4A64AC", VA = "0x4A64AC")]
	public void SetScaleWithInt(bool bInt)
	{
	}
}
