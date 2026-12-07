using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class IAPUIScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private IAPName iapProcessing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private List<IAPItem> itemList;

	[Token(Token = "0x16BB")]
	[Address(RVA = "0x224FA4", Offset = "0x224FA4", VA = "0x228FA4")]
	public IAPUIScript()
	{
	}

	[Token(Token = "0x16BC")]
	[Address(RVA = "0x224FB0", Offset = "0x224FB0", VA = "0x228FB0")]
	private void Start()
	{
	}

	[Token(Token = "0x16BD")]
	[Address(RVA = "0x225018", Offset = "0x225018", VA = "0x229018")]
	private void Update()
	{
	}

	[Token(Token = "0x16BE")]
	[Address(RVA = "0x2250A8", Offset = "0x2250A8", VA = "0x2290A8")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x16BF")]
	[Address(RVA = "0x22501C", Offset = "0x22501C", VA = "0x22901C")]
	public void GetPurchaseStatus()
	{
	}
}
