using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000139")]
public class UnitUI
{
	[Token(Token = "0x400072C")]
	private const byte MODULE_TYPE_TOTAL = 4;

	[Token(Token = "0x400072D")]
	public const byte MODULE_TYPE_IMAGE = 0;

	[Token(Token = "0x400072E")]
	public const byte MODULE_TYPE_RECT = 1;

	[Token(Token = "0x400072F")]
	public const byte MODULE_TYPE_TEXT = 2;

	[Token(Token = "0x4000730")]
	public const byte MODULE_TYPE_LINE = 3;

	[Token(Token = "0x4000731")]
	[FieldOffset(Offset = "0x8")]
	public Anim vAnim;

	[Token(Token = "0x4000732")]
	[FieldOffset(Offset = "0xC")]
	public Frame vFrame;

	[Token(Token = "0x4000733")]
	[FieldOffset(Offset = "0x10")]
	public IModule[] vModule;

	[Token(Token = "0x4000734")]
	[FieldOffset(Offset = "0x14")]
	private short[] sDibInfo;

	[Token(Token = "0x60008AE")]
	[Address(RVA = "0x2B12C4", Offset = "0x2B12C4", VA = "0x2B12C4")]
	public UnitUI()
	{
	}

	[Token(Token = "0x60008AF")]
	[Address(RVA = "0x2B12CC", Offset = "0x2B12CC", VA = "0x2B12CC")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x60008B0")]
	[Address(RVA = "0x2B13E4", Offset = "0x2B13E4", VA = "0x2B13E4")]
	private void LoadModule(BinaryReader br)
	{
	}

	[Token(Token = "0x60008B1")]
	[Address(RVA = "0x2B1918", Offset = "0x2B1918", VA = "0x2B1918")]
	private void LoadFrame(BinaryReader br)
	{
	}

	[Token(Token = "0x60008B2")]
	[Address(RVA = "0x2B19B4", Offset = "0x2B19B4", VA = "0x2B19B4")]
	private void LoadAnim(BinaryReader br)
	{
	}

	[Token(Token = "0x60008B3")]
	[Address(RVA = "0x2B1A50", Offset = "0x2B1A50", VA = "0x2B1A50")]
	public short[] GetDibInfo()
	{
		return null;
	}

	[Token(Token = "0x60008B4")]
	[Address(RVA = "0x2B1A58", Offset = "0x2B1A58", VA = "0x2B1A58")]
	public void Free()
	{
	}

	[Token(Token = "0x60008B5")]
	[Address(RVA = "0x2B1DA4", Offset = "0x2B1DA4", VA = "0x2B1DA4")]
	public int GetFrameCount(int aIndex)
	{
		return default;
	}

	[Token(Token = "0x60008B6")]
	[Address(RVA = "0x2B1DD4", Offset = "0x2B1DD4", VA = "0x2B1DD4")]
	public int GetModuleCount(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x60008B7")]
	[Address(RVA = "0x2B1E64", Offset = "0x2B1E64", VA = "0x2B1E64")]
	public int GetModuleRotation(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008B8")]
	[Address(RVA = "0x2B1FEC", Offset = "0x2B1FEC", VA = "0x2B1FEC")]
	public Rect GetModuleRect(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008B9")]
	[Address(RVA = "0x2B21B8", Offset = "0x2B21B8", VA = "0x2B21B8")]
	public Vector2 GetModuleSize(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BA")]
	[Address(RVA = "0x2B2374", Offset = "0x2B2374", VA = "0x2B2374")]
	public int GetMaterialIndex(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BB")]
	[Address(RVA = "0x2B24FC", Offset = "0x2B24FC", VA = "0x2B24FC")]
	public Vector2 GetModulePosition(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BC")]
	[Address(RVA = "0x2B27FC", Offset = "0x2B27FC", VA = "0x2B27FC")]
	public Rect GetModulePositionRect(int aIndex, int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BD")]
	[Address(RVA = "0x2B2B84", Offset = "0x2B2B84", VA = "0x2B2B84")]
	public Vector2 GetFrameSize(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BE")]
	[Address(RVA = "0x2B2C1C", Offset = "0x2B2C1C", VA = "0x2B2C1C")]
	public int GetFrameFreq(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x60008BF")]
	[Address(RVA = "0x2B2C88", Offset = "0x2B2C88", VA = "0x2B2C88")]
	public Vector2 GetFramePosition(int aIndex, int fIndex)
	{
		return default;
	}
}
