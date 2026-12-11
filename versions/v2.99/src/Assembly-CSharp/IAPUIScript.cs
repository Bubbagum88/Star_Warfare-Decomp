using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000389")]
public class IAPUIScript : MonoBehaviour
{
	[Token(Token = "0x40016DA")]
	[FieldOffset(Offset = "0xC")]
	private IAPName iapProcessing;

	[Token(Token = "0x40016DB")]
	[FieldOffset(Offset = "0x10")]
	private List<IAPItem> itemList;

	[Token(Token = "0x60016A5")]
	[Address(RVA = "0x1E6B8C", Offset = "0x1E6B8C", VA = "0x1E6B8C")]
	public IAPUIScript()
	{
	}

	[Token(Token = "0x60016A6")]
	[Address(RVA = "0x1E6B9C", Offset = "0x1E6B9C", VA = "0x1E6B9C")]
	private void Start()
	{
	}

	[Token(Token = "0x60016A7")]
	[Address(RVA = "0x1E6C44", Offset = "0x1E6C44", VA = "0x1E6C44")]
	private void Update()
	{
	}

	[Token(Token = "0x60016A8")]
	[Address(RVA = "0x1E6D3C", Offset = "0x1E6D3C", VA = "0x1E6D3C")]
	private void OnGUI()
	{
	}

	[Token(Token = "0x60016A9")]
	[Address(RVA = "0x1E6C48", Offset = "0x1E6C48", VA = "0x1E6C48")]
	public void GetPurchaseStatus()
	{
	}
}
