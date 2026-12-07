using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UnitUI
{
	[Token(Token = "0x0")]
	private const byte MODULE_TYPE_TOTAL = 4;

	[Token(Token = "0x0")]
	public const byte MODULE_TYPE_IMAGE = 0;

	[Token(Token = "0x0")]
	public const byte MODULE_TYPE_RECT = 1;

	[Token(Token = "0x0")]
	public const byte MODULE_TYPE_TEXT = 2;

	[Token(Token = "0x0")]
	public const byte MODULE_TYPE_LINE = 3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Anim vAnim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Frame vFrame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public IModule[] vModule;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private short[] sDibInfo;

	[Token(Token = "0x84C")]
	[Address(RVA = "0xF0E8C", Offset = "0xF0E8C", VA = "0xF4E8C")]
	public UnitUI()
	{
	}

	[Token(Token = "0x84D")]
	[Address(RVA = "0xF0E94", Offset = "0xF0E94", VA = "0xF4E94")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x84E")]
	[Address(RVA = "0x101348", Offset = "0x101348", VA = "0x105348")]
	private void LoadModule(BinaryReader br)
	{
	}

	[Token(Token = "0x84F")]
	[Address(RVA = "0x101600", Offset = "0x101600", VA = "0x105600")]
	private void LoadFrame(BinaryReader br)
	{
	}

	[Token(Token = "0x850")]
	[Address(RVA = "0x101668", Offset = "0x101668", VA = "0x105668")]
	private void LoadAnim(BinaryReader br)
	{
	}

	[Token(Token = "0x851")]
	[Address(RVA = "0xF0F04", Offset = "0xF0F04", VA = "0xF4F04")]
	public short[] GetDibInfo()
	{
		return null;
	}

	[Token(Token = "0x852")]
	[Address(RVA = "0xF0FE8", Offset = "0xF0FE8", VA = "0xF4FE8")]
	public void Free()
	{
	}

	[Token(Token = "0x853")]
	[Address(RVA = "0xF3A18", Offset = "0xF3A18", VA = "0xF7A18")]
	public int GetFrameCount(int aIndex)
	{
		return default;
	}

	[Token(Token = "0x854")]
	[Address(RVA = "0xFE7D4", Offset = "0xFE7D4", VA = "0x1027D4")]
	public int GetModuleCount(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x855")]
	[Address(RVA = "0xFE524", Offset = "0xFE524", VA = "0x102524")]
	public int GetModuleRotation(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x856")]
	[Address(RVA = "0xF3B08", Offset = "0xF3B08", VA = "0xF7B08")]
	public Rect GetModuleRect(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x857")]
	[Address(RVA = "0xF3BF8", Offset = "0xF3BF8", VA = "0xF7BF8")]
	public Vector2 GetModuleSize(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x858")]
	[Address(RVA = "0xF3A30", Offset = "0xF3A30", VA = "0xF7A30")]
	public int GetMaterialIndex(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x859")]
	[Address(RVA = "0xFE5FC", Offset = "0xFE5FC", VA = "0x1025FC")]
	public Vector2 GetModulePosition(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x85A")]
	[Address(RVA = "0xFEC4C", Offset = "0xFEC4C", VA = "0x102C4C")]
	public Rect GetModulePositionRect(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x85B")]
	[Address(RVA = "0x1016D0", Offset = "0x1016D0", VA = "0x1056D0")]
	public Vector2 GetFrameSize(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x85C")]
	[Address(RVA = "0xF3CE4", Offset = "0xF3CE4", VA = "0xF7CE4")]
	public int GetFrameFreq(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x85D")]
	[Address(RVA = "0x101714", Offset = "0x101714", VA = "0x105714")]
	public Vector2 GetFramePosition(int aIndex, int fIndex)
	{
		return default;
	}
}
