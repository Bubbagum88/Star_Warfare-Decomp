using System.Collections.Generic;
using UnityEngine;

public class StateKillInfoManager : MonoBehaviour
{
	[SerializeField]
	private StateKillInfo killInfoTemplete;

	[SerializeField]
	private GameObject killInfoGrid;

	private List<StateKillInfo> mKillInfoList;

	private int mHeight;

	private void Update()
	{
	}

	private void OnDisable()
	{
	}
}
