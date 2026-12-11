using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200004D")]
[ExecuteInEditMode]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C5244", Offset = "0x3C5244")]
public class UIGrid : MonoBehaviour
{
	[Token(Token = "0x200004E")]
	public enum Arrangement
	{
		[Token(Token = "0x400019E")]
		Horizontal,
		[Token(Token = "0x400019F")]
		Vertical
	}

	[Token(Token = "0x4000194")]
	[FieldOffset(Offset = "0xC")]
	public Arrangement arrangement;

	[Token(Token = "0x4000195")]
	[FieldOffset(Offset = "0x10")]
	public int maxPerLine;

	[Token(Token = "0x4000196")]
	[FieldOffset(Offset = "0x14")]
	public float cellWidth;

	[Token(Token = "0x4000197")]
	[FieldOffset(Offset = "0x18")]
	public float cellHeight;

	[Token(Token = "0x4000198")]
	[FieldOffset(Offset = "0x1C")]
	public bool repositionNow;

	[Token(Token = "0x4000199")]
	[FieldOffset(Offset = "0x1D")]
	public bool sorted;

	[Token(Token = "0x400019A")]
	[FieldOffset(Offset = "0x1E")]
	public bool hideInactive;

	[Token(Token = "0x400019B")]
	[FieldOffset(Offset = "0x1F")]
	private bool mStarted;

	[Token(Token = "0x400019C")]
	[FieldOffset(Offset = "0x0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C528C", Offset = "0x3C528C")]
	private static Comparison<Transform> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x600015F")]
	[Address(RVA = "0x4C3B88", Offset = "0x4C3B88", VA = "0x4C3B88")]
	public UIGrid()
	{
	}

	[Token(Token = "0x6000160")]
	[Address(RVA = "0x4C3BA8", Offset = "0x4C3BA8", VA = "0x4C3BA8")]
	private void Start()
	{
	}

	[Token(Token = "0x6000161")]
	[Address(RVA = "0x4C4318", Offset = "0x4C4318", VA = "0x4C4318")]
	private void Update()
	{
	}

	[Token(Token = "0x6000162")]
	[Address(RVA = "0x4C4330", Offset = "0x4C4330", VA = "0x4C4330")]
	public static int SortByName(Transform a, Transform b)
	{
		return default;
	}

	[Token(Token = "0x6000163")]
	[Address(RVA = "0x4C3BB4", Offset = "0x4C3BB4", VA = "0x4C3BB4")]
	public void Reposition()
	{
	}
}
