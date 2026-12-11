using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200012E")]
public class UISpriteSet
{
	[Token(Token = "0x400070C")]
	[FieldOffset(Offset = "0x8")]
	public ArrayList m_Sprite;

	[Token(Token = "0x6000865")]
	[Address(RVA = "0x518A48", Offset = "0x518A48", VA = "0x518A48")]
	public UISpriteSet()
	{
	}

	[Token(Token = "0x6000866")]
	[Address(RVA = "0x518AC4", Offset = "0x518AC4", VA = "0x518AC4")]
	public void AddSprites(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x6000867")]
	[Address(RVA = "0x518FF4", Offset = "0x518FF4", VA = "0x518FF4")]
	public void AddSprites(UnitUI ui, int frame, byte moduleBegin, byte moduleCount)
	{
	}

	[Token(Token = "0x6000868")]
	[Address(RVA = "0x519048", Offset = "0x519048", VA = "0x519048")]
	public void AddSprites(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x6000869")]
	[Address(RVA = "0x5190C0", Offset = "0x5190C0", VA = "0x5190C0")]
	public void AddSprites(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x600086A")]
	[Address(RVA = "0x519130", Offset = "0x519130", VA = "0x519130")]
	public void SetSpriteTexture(UnitUI ui, int frame, int module)
	{
	}

	[Token(Token = "0x600086B")]
	[Address(RVA = "0x5191BC", Offset = "0x5191BC", VA = "0x5191BC")]
	public void SetSpriteTexture(UnitUI ui, int frame, byte[] module)
	{
	}

	[Token(Token = "0x600086C")]
	[Address(RVA = "0x519218", Offset = "0x519218", VA = "0x519218")]
	public void SetSpriteTexture(UnitUI ui, int frame)
	{
	}

	[Token(Token = "0x600086D")]
	[Address(RVA = "0x519264", Offset = "0x519264", VA = "0x519264")]
	public Vector2 GetSpriteSize()
	{
		return default;
	}

	[Token(Token = "0x600086E")]
	[Address(RVA = "0x519984", Offset = "0x519984", VA = "0x519984")]
	public Vector2 GetSpriteSize(int index)
	{
		return default;
	}

	[Token(Token = "0x600086F")]
	[Address(RVA = "0x5192C0", Offset = "0x5192C0", VA = "0x5192C0")]
	public Rect GetSpritesRect()
	{
		return default;
	}

	[Token(Token = "0x6000870")]
	[Address(RVA = "0x519D28", Offset = "0x519D28", VA = "0x519D28")]
	public Rect GetSpriteInitialRect()
	{
		return default;
	}

	[Token(Token = "0x6000871")]
	[Address(RVA = "0x51A5AC", Offset = "0x51A5AC", VA = "0x51A5AC")]
	public Vector2 GetCenter()
	{
		return default;
	}

	[Token(Token = "0x6000872")]
	[Address(RVA = "0x51ACB0", Offset = "0x51ACB0", VA = "0x51ACB0")]
	public void SetSpriteSize(Vector2 size)
	{
	}

	[Token(Token = "0x6000873")]
	[Address(RVA = "0x51AFF8", Offset = "0x51AFF8", VA = "0x51AFF8")]
	public void SetSpritePosition(Vector2 position)
	{
	}

	[Token(Token = "0x6000874")]
	[Address(RVA = "0x51B1D0", Offset = "0x51B1D0", VA = "0x51B1D0")]
	public void SetSpritePosition(int index, Vector2 position)
	{
	}

	[Token(Token = "0x6000875")]
	[Address(RVA = "0x51B2F4", Offset = "0x51B2F4", VA = "0x51B2F4")]
	public Vector2 GetSpritePosition()
	{
		return default;
	}

	[Token(Token = "0x6000876")]
	[Address(RVA = "0x51B304", Offset = "0x51B304", VA = "0x51B304")]
	public void SetSpriteColor(Color color)
	{
	}

	[Token(Token = "0x6000877")]
	[Address(RVA = "0x51B4F0", Offset = "0x51B4F0", VA = "0x51B4F0")]
	public void SetSpriteRotation(float rotation)
	{
	}

	[Token(Token = "0x6000878")]
	[Address(RVA = "0x51B678", Offset = "0x51B678", VA = "0x51B678")]
	public float GetSpriteRotation()
	{
		return default;
	}

	[Token(Token = "0x6000879")]
	[Address(RVA = "0x51B7F8", Offset = "0x51B7F8", VA = "0x51B7F8")]
	public void SetClip(Rect clip_rect)
	{
	}

	[Token(Token = "0x600087A")]
	[Address(RVA = "0x51BD58", Offset = "0x51BD58", VA = "0x51BD58")]
	public void SetClipOffs(int index, Vector2 clip_offs)
	{
	}

	[Token(Token = "0x600087B")]
	[Address(RVA = "0x51C034", Offset = "0x51C034", VA = "0x51C034")]
	public void ClearClip()
	{
	}

	[Token(Token = "0x600087C")]
	[Address(RVA = "0x51C210", Offset = "0x51C210", VA = "0x51C210")]
	public void SetScaleWithInt(bool bInt)
	{
	}

	[Token(Token = "0x600087D")]
	[Address(RVA = "0x51918C", Offset = "0x51918C", VA = "0x51918C")]
	public void FreeSprites()
	{
	}

	[Token(Token = "0x600087E")]
	[Address(RVA = "0x51C3D4", Offset = "0x51C3D4", VA = "0x51C3D4")]
	public void Destory()
	{
	}

	[Token(Token = "0x600087F")]
	[Address(RVA = "0x519AB8", Offset = "0x519AB8", VA = "0x519AB8")]
	public Rect UnionRect(Rect rct1, Rect rct2)
	{
		return default;
	}
}
