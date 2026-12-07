using System.Collections.Generic;
using UnityEngine;

public class NumberManager
{
	public const int SCORE_COUNT = 1;

	private static NumberManager instance;

	private List<UINumber> uiScoreList;

	private GameObject scorePrefab;

	private NumberManager()
	{
	}

	public static NumberManager GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Init()
	{
	}

	public void Clear()
	{
	}

	private void Clear(List<UINumber> numberList)
	{
	}

	public void ShowScore(Vector3 pos, int score)
	{
	}
}
