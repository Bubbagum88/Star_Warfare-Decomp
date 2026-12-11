using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Serializable]
[Token(Token = "0x2000013")]
public class InvBaseItem
{
	[Token(Token = "0x2000014")]
	public enum Slot
	{
		[Token(Token = "0x400005E")]
		None,
		[Token(Token = "0x400005F")]
		Weapon,
		[Token(Token = "0x4000060")]
		Shield,
		[Token(Token = "0x4000061")]
		Body,
		[Token(Token = "0x4000062")]
		Shoulders,
		[Token(Token = "0x4000063")]
		Bracers,
		[Token(Token = "0x4000064")]
		Boots,
		[Token(Token = "0x4000065")]
		Trinket,
		[Token(Token = "0x4000066")]
		_LastDoNotUse
	}

	[Token(Token = "0x4000052")]
	[FieldOffset(Offset = "0x8")]
	public int id16;

	[Token(Token = "0x4000053")]
	[FieldOffset(Offset = "0xC")]
	public string name;

	[Token(Token = "0x4000054")]
	[FieldOffset(Offset = "0x10")]
	public string description;

	[Token(Token = "0x4000055")]
	[FieldOffset(Offset = "0x14")]
	public Slot slot;

	[Token(Token = "0x4000056")]
	[FieldOffset(Offset = "0x18")]
	public int minItemLevel;

	[Token(Token = "0x4000057")]
	[FieldOffset(Offset = "0x1C")]
	public int maxItemLevel;

	[Token(Token = "0x4000058")]
	[FieldOffset(Offset = "0x20")]
	public List<InvStat> stats;

	[Token(Token = "0x4000059")]
	[FieldOffset(Offset = "0x24")]
	public GameObject attachment;

	[Token(Token = "0x400005A")]
	[FieldOffset(Offset = "0x28")]
	public Color color;

	[Token(Token = "0x400005B")]
	[FieldOffset(Offset = "0x38")]
	public UIAtlas iconAtlas;

	[Token(Token = "0x400005C")]
	[FieldOffset(Offset = "0x3C")]
	public string iconName;

	[Token(Token = "0x600005C")]
	[Address(RVA = "0x1F6D40", Offset = "0x1F6D40", VA = "0x1F6D40")]
	public InvBaseItem()
	{
	}
}
