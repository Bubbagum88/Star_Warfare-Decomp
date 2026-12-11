using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000132")]
public class MImage : IModule
{
	[Token(Token = "0x4000712")]
	[FieldOffset(Offset = "0x8")]
	private short[] sData;

	[Token(Token = "0x4000713")]
	[FieldOffset(Offset = "0xC")]
	private Rect[] rect;

	[Token(Token = "0x6000891")]
	[Address(RVA = "0x29E108", Offset = "0x29E108", VA = "0x29E108")]
	public MImage()
	{
	}

	[Token(Token = "0x6000892")]
	[Address(RVA = "0x29E110", Offset = "0x29E110", VA = "0x29E110", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000893")]
	[Address(RVA = "0x29E3FC", Offset = "0x29E3FC", VA = "0x29E3FC", Slot = "5")]
	public void Free()
	{
	}

	[Token(Token = "0x6000894")]
	[Address(RVA = "0x29E408", Offset = "0x29E408", VA = "0x29E408")]
	public int GetMaterial(int index)
	{
		return default;
	}

	[Token(Token = "0x6000895")]
	[Address(RVA = "0x29E44C", Offset = "0x29E44C", VA = "0x29E44C")]
	public int GetRotate(int index)
	{
		return default;
	}

	[Token(Token = "0x6000896")]
	[Address(RVA = "0x29E490", Offset = "0x29E490", VA = "0x29E490")]
	public Rect GetRect(int index)
	{
		return default;
	}

	[Token(Token = "0x6000897")]
	[Address(RVA = "0x29E4DC", Offset = "0x29E4DC", VA = "0x29E4DC")]
	public Vector2 GetSize(int index)
	{
		return default;
	}
}
