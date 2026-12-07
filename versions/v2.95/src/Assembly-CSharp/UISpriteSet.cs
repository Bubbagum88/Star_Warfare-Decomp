using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISpriteSet
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public ArrayList m_Sprite;

	[Token(Token = "0x803")]
	[Address(RVA = "0xEE000", Offset = "0xEE000", VA = "0xF2000")]
	public UISpriteSet()
	{
	}

	[Token(Token = "0x804")]
	[Address(RVA = "0xF82F4", Offset = "0xF82F4", VA = "0xFC2F4")]
	public void AddSprites(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x805")]
	[Address(RVA = "0xF8478", Offset = "0xF8478", VA = "0xFC478")]
	public void AddSprites(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x806")]
	[Address(RVA = "0xF84EC", Offset = "0xF84EC", VA = "0xFC4EC")]
	public void AddSprites(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x807")]
	[Address(RVA = "0xF8574", Offset = "0xF8574", VA = "0xFC574")]
	public void AddSprites(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x808")]
	[Address(RVA = "0xF890C", Offset = "0xF890C", VA = "0xFC90C")]
	public void SetSpriteTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x809")]
	[Address(RVA = "0xF8984", Offset = "0xF8984", VA = "0xFC984")]
	public void SetSpriteTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x80A")]
	[Address(RVA = "0xF89F4", Offset = "0xF89F4", VA = "0xFC9F4")]
	public void SetSpriteTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x80B")]
	[Address(RVA = "0xF8C2C", Offset = "0xF8C2C", VA = "0xFCC2C")]
	public Vector2 GetSpriteSize()
	{
		return default;
	}

	[Token(Token = "0x80C")]
	[Address(RVA = "0xF8CA4", Offset = "0xF8CA4", VA = "0xFCCA4")]
	public Vector2 GetSpriteSize(int index)
	{
		return default;
	}

	[Token(Token = "0x80D")]
	[Address(RVA = "0xF85E8", Offset = "0xF85E8", VA = "0xFC5E8")]
	public Rect GetSpritesRect()
	{
		return default;
	}

	[Token(Token = "0x80E")]
	[Address(RVA = "0xFE9EC", Offset = "0xFE9EC", VA = "0x1029EC")]
	public Rect GetSpriteInitialRect()
	{
		return default;
	}

	[Token(Token = "0x80F")]
	[Address(RVA = "0xF9224", Offset = "0xF9224", VA = "0xFD224")]
	public Vector2 GetCenter()
	{
		return default;
	}

	[Token(Token = "0x810")]
	[Address(RVA = "0xF8A50", Offset = "0xF8A50", VA = "0xFCA50")]
	public void SetSpriteSize(Vector2 size)
	{
	}

	[Token(Token = "0x811")]
	[Address(RVA = "0xF8E5C", Offset = "0xF8E5C", VA = "0xFCE5C")]
	public void SetSpritePosition(Vector2 position)
	{
	}

	[Token(Token = "0x812")]
	[Address(RVA = "0xF8FB4", Offset = "0xF8FB4", VA = "0xFCFB4")]
	public void SetSpritePosition(int index, Vector2 position)
	{
	}

	[Token(Token = "0x813")]
	[Address(RVA = "0xFEE88", Offset = "0xFEE88", VA = "0x102E88")]
	public Vector2 GetSpritePosition()
	{
		return default;
	}

	[Token(Token = "0x814")]
	[Address(RVA = "0xF8D64", Offset = "0xF8D64", VA = "0xFCD64")]
	public void SetSpriteColor(Color color)
	{
	}

	[Token(Token = "0x815")]
	[Address(RVA = "0xF9074", Offset = "0xF9074", VA = "0xFD074")]
	public void SetSpriteRotation(float rotation)
	{
	}

	[Token(Token = "0x816")]
	[Address(RVA = "0xF9130", Offset = "0xF9130", VA = "0xFD130")]
	public float GetSpriteRotation()
	{
		return default;
	}

	[Token(Token = "0x817")]
	[Address(RVA = "0xF99EC", Offset = "0xF99EC", VA = "0xFD9EC")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x818")]
	[Address(RVA = "0xF96B0", Offset = "0xF96B0", VA = "0xFD6B0")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x819")]
	[Address(RVA = "0xF9AE4", Offset = "0xF9AE4", VA = "0xFDAE4")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x81A")]
	[Address(RVA = "0xF9BDC", Offset = "0xF9BDC", VA = "0xFDBDC")]
	public void SetScaleWithInt(bool bInt)
	{
	}

	[Token(Token = "0x81B")]
	[Address(RVA = "0xF91D0", Offset = "0xF91D0", VA = "0xFD1D0")]
	public void FreeSprites()
	{
	}

	[Token(Token = "0x81C")]
	[Address(RVA = "0xF9598", Offset = "0xF9598", VA = "0xFD598")]
	public void Destory()
	{
	}

	[Token(Token = "0x81D")]
	[Address(RVA = "0xFE810", Offset = "0xFE810", VA = "0x102810")]
	public Rect UnionRect(Rect rct1, Rect rct2)
	{
		return default;
	}
}
