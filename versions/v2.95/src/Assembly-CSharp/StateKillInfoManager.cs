using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateKillInfoManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private StateKillInfo killInfoTemplete;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private GameObject killInfoGrid;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private List<StateKillInfo> mKillInfoList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int mHeight;

	[Token(Token = "0x1794")]
	[Address(RVA = "0x230958", Offset = "0x230958", VA = "0x234958")]
	public StateKillInfoManager()
	{
	}

	[Token(Token = "0x1795")]
	[Address(RVA = "0x2309E4", Offset = "0x2309E4", VA = "0x2349E4")]
	private void Update()
	{
	}

	[Token(Token = "0x1796")]
	[Address(RVA = "0x2311F4", Offset = "0x2311F4", VA = "0x2351F4")]
	private void OnDisable()
	{
	}
}
