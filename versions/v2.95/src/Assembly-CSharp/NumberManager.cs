using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class NumberManager
{
	[Token(Token = "0x0")]
	public const int SCORE_COUNT = 1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static NumberManager instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private List<UINumber> uiScoreList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private GameObject scorePrefab;

	[Token(Token = "0x18BE")]
	[Address(RVA = "0x23A794", Offset = "0x23A794", VA = "0x23E794")]
	private NumberManager()
	{
	}

	[Token(Token = "0x18C0")]
	[Address(RVA = "0x23A814", Offset = "0x23A814", VA = "0x23E814")]
	public static NumberManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x18C1")]
	[Address(RVA = "0x23A8D0", Offset = "0x23A8D0", VA = "0x23E8D0")]
	public void Init()
	{
	}

	[Token(Token = "0x18C2")]
	[Address(RVA = "0x23A9F8", Offset = "0x23A9F8", VA = "0x23E9F8")]
	public void Clear()
	{
	}

	[Token(Token = "0x18C3")]
	[Address(RVA = "0x23AA28", Offset = "0x23AA28", VA = "0x23EA28")]
	private void Clear(List<UINumber> numberList)
	{
	}

	[Token(Token = "0x18C4")]
	[Address(RVA = "0x23AC94", Offset = "0x23AC94", VA = "0x23EC94")]
	public void ShowScore(Vector3 pos, int score)
	{
	}
}
