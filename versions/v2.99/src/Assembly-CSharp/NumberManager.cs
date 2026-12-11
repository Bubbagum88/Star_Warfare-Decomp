using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003DF")]
public class NumberManager
{
	[Token(Token = "0x4001923")]
	public const int SCORE_COUNT = 1;

	[Token(Token = "0x4001924")]
	[FieldOffset(Offset = "0x0")]
	private static NumberManager instance;

	[Token(Token = "0x4001925")]
	[FieldOffset(Offset = "0x8")]
	private List<UINumber> uiScoreList;

	[Token(Token = "0x4001926")]
	[FieldOffset(Offset = "0xC")]
	private GameObject scorePrefab;

	[Token(Token = "0x6001958")]
	[Address(RVA = "0x2E9FFC", Offset = "0x2E9FFC", VA = "0x2E9FFC")]
	private NumberManager()
	{
	}

	[Token(Token = "0x6001959")]
	[Address(RVA = "0x2EA088", Offset = "0x2EA088", VA = "0x2EA088")]
	public static NumberManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x600195A")]
	[Address(RVA = "0x2EA1B0", Offset = "0x2EA1B0", VA = "0x2EA1B0")]
	public void Init()
	{
	}

	[Token(Token = "0x600195B")]
	[Address(RVA = "0x2EA338", Offset = "0x2EA338", VA = "0x2EA338")]
	public void Clear()
	{
	}

	[Token(Token = "0x600195C")]
	[Address(RVA = "0x2EA3EC", Offset = "0x2EA3EC", VA = "0x2EA3EC")]
	private void Clear(List<UINumber> numberList)
	{
	}

	[Token(Token = "0x600195D")]
	[Address(RVA = "0x2EA58C", Offset = "0x2EA58C", VA = "0x2EA58C")]
	public void ShowScore(Vector3 pos, int score)
	{
	}
}
