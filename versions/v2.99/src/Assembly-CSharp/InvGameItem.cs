using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Serializable]
[Token(Token = "0x2000017")]
public class InvGameItem
{
	[Token(Token = "0x2000018")]
	public enum Quality
	{
		[Token(Token = "0x4000074")]
		Broken,
		[Token(Token = "0x4000075")]
		Cursed,
		[Token(Token = "0x4000076")]
		Damaged,
		[Token(Token = "0x4000077")]
		Worn,
		[Token(Token = "0x4000078")]
		Sturdy,
		[Token(Token = "0x4000079")]
		Polished,
		[Token(Token = "0x400007A")]
		Improved,
		[Token(Token = "0x400007B")]
		Crafted,
		[Token(Token = "0x400007C")]
		Superior,
		[Token(Token = "0x400007D")]
		Enchanted,
		[Token(Token = "0x400007E")]
		Epic,
		[Token(Token = "0x400007F")]
		Legendary,
		[Token(Token = "0x4000080")]
		_LastDoNotUse
	}

	[Token(Token = "0x400006E")]
	[FieldOffset(Offset = "0x8")]
	[SerializeField]
	private int mBaseItemID;

	[Token(Token = "0x400006F")]
	[FieldOffset(Offset = "0xC")]
	public Quality quality;

	[Token(Token = "0x4000070")]
	[FieldOffset(Offset = "0x10")]
	public int itemLevel;

	[Token(Token = "0x4000071")]
	[FieldOffset(Offset = "0x14")]
	private InvBaseItem mBaseItem;

	[Token(Token = "0x4000072")]
	[FieldOffset(Offset = "0x0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4508", Offset = "0x3C4508")]
	private static Comparison<InvStat> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x1700000C")]
	public int baseItemID
	{
		[Token(Token = "0x6000072")]
		[Address(RVA = "0x1F7F98", Offset = "0x1F7F98", VA = "0x1F7F98")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700000D")]
	public InvBaseItem baseItem
	{
		[Token(Token = "0x6000073")]
		[Address(RVA = "0x1F7C88", Offset = "0x1F7C88", VA = "0x1F7C88")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700000E")]
	public string name
	{
		[Token(Token = "0x6000074")]
		[Address(RVA = "0x1F7D1C", Offset = "0x1F7D1C", VA = "0x1F7D1C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700000F")]
	public float statMultiplier
	{
		[Token(Token = "0x6000075")]
		[Address(RVA = "0x1F81E4", Offset = "0x1F81E4", VA = "0x1F81E4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000010")]
	public Color color
	{
		[Token(Token = "0x6000076")]
		[Address(RVA = "0x1F82EC", Offset = "0x1F82EC", VA = "0x1F82EC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000070")]
	[Address(RVA = "0x1F8174", Offset = "0x1F8174", VA = "0x1F8174")]
	public InvGameItem(int id)
	{
	}

	[Token(Token = "0x6000071")]
	[Address(RVA = "0x1F81A8", Offset = "0x1F81A8", VA = "0x1F81A8")]
	public InvGameItem(int id, InvBaseItem bi)
	{
	}

	[Token(Token = "0x6000077")]
	[Address(RVA = "0x1F84AC", Offset = "0x1F84AC", VA = "0x1F84AC")]
	public List<InvStat> CalculateStats()
	{
		return null;
	}
}
