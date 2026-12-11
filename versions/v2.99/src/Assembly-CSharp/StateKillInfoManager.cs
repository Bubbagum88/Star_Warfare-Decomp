using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B7")]
public class StateKillInfoManager : MonoBehaviour
{
	[Token(Token = "0x4001873")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private StateKillInfo killInfoTemplete;

	[Token(Token = "0x4001874")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private GameObject killInfoGrid;

	[Token(Token = "0x4001875")]
	[FieldOffset(Offset = "0x14")]
	private List<StateKillInfo> mKillInfoList;

	[Token(Token = "0x4001876")]
	[FieldOffset(Offset = "0x18")]
	private int mHeight;

	[Token(Token = "0x600182F")]
	[Address(RVA = "0x11DBA8", Offset = "0x11DBA8", VA = "0x11DBA8")]
	public StateKillInfoManager()
	{
	}

	[Token(Token = "0x6001830")]
	[Address(RVA = "0x11DC3C", Offset = "0x11DC3C", VA = "0x11DC3C")]
	private void Update()
	{
	}

	[Token(Token = "0x6001831")]
	[Address(RVA = "0x11E4FC", Offset = "0x11E4FC", VA = "0x11E4FC")]
	private void OnDisable()
	{
	}
}
