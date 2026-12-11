using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B3")]
public class StateItem : ComponentUI
{
	[Token(Token = "0x4001856")]
	private const byte STATE_NONE = 0;

	[Token(Token = "0x4001857")]
	private const byte STATE_UP = 1;

	[Token(Token = "0x4001858")]
	private const byte STATE_WAIT = 2;

	[Token(Token = "0x4001859")]
	private const byte STATE_DOWN = 3;

	[Token(Token = "0x400185A")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UIGrid uiGrid;

	[Token(Token = "0x400185B")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private BoxCollider boxCollider;

	[Token(Token = "0x400185C")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private GameObject itemTemple;

	[Token(Token = "0x400185D")]
	[FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private float moveTime;

	[Token(Token = "0x400185E")]
	[FieldOffset(Offset = "0x20")]
	[SerializeField]
	private float waitTime;

	[Token(Token = "0x400185F")]
	[FieldOffset(Offset = "0x24")]
	[SerializeField]
	private float initY;

	[Token(Token = "0x4001860")]
	[FieldOffset(Offset = "0x28")]
	[SerializeField]
	private float targetY;

	[Token(Token = "0x4001861")]
	[FieldOffset(Offset = "0x2C")]
	private bool mIsItemPop;

	[Token(Token = "0x4001862")]
	[FieldOffset(Offset = "0x30")]
	private List<SWItem> mItemList;

	[Token(Token = "0x4001863")]
	[FieldOffset(Offset = "0x34")]
	private byte mNextState;

	[Token(Token = "0x4001864")]
	[FieldOffset(Offset = "0x38")]
	private float mUpdateTime;

	[Token(Token = "0x6001816")]
	[Address(RVA = "0x11B044", Offset = "0x11B044", VA = "0x11B044")]
	public StateItem()
	{
	}

	[Token(Token = "0x6001817")]
	[Address(RVA = "0x11B0FC", Offset = "0x11B0FC", VA = "0x11B0FC", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x6001818")]
	[Address(RVA = "0x11B914", Offset = "0x11B914", VA = "0x11B914")]
	private void Update()
	{
	}

	[Token(Token = "0x6001819")]
	[Address(RVA = "0x11C228", Offset = "0x11C228", VA = "0x11C228", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x600181A")]
	[Address(RVA = "0x11BCEC", Offset = "0x11BCEC", VA = "0x11BCEC")]
	private void Up(bool forever)
	{
	}

	[Token(Token = "0x600181B")]
	[Address(RVA = "0x11BF6C", Offset = "0x11BF6C", VA = "0x11BF6C")]
	private void Wait()
	{
	}

	[Token(Token = "0x600181C")]
	[Address(RVA = "0x11BFBC", Offset = "0x11BFBC", VA = "0x11BFBC")]
	private void Down()
	{
	}

	[Token(Token = "0x600181D")]
	[Address(RVA = "0x11BCC8", Offset = "0x11BCC8", VA = "0x11BCC8")]
	private void SwitchState(byte state)
	{
	}
}
