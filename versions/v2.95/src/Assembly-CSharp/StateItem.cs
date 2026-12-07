using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateItem : ComponentUI
{
	[Token(Token = "0x0")]
	private const byte STATE_NONE = 0;

	[Token(Token = "0x0")]
	private const byte STATE_UP = 1;

	[Token(Token = "0x0")]
	private const byte STATE_WAIT = 2;

	[Token(Token = "0x0")]
	private const byte STATE_DOWN = 3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIGrid uiGrid;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private BoxCollider boxCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private GameObject itemTemple;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float moveTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float waitTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float initY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private float targetY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private bool mIsItemPop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private List<SWItem> mItemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private byte mNextState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private float mUpdateTime;

	[Token(Token = "0x177B")]
	[Address(RVA = "0x22EA18", Offset = "0x22EA18", VA = "0x232A18")]
	public StateItem()
	{
	}

	[Token(Token = "0x177C")]
	[Address(RVA = "0x22EAB4", Offset = "0x22EAB4", VA = "0x232AB4", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x177D")]
	[Address(RVA = "0x22EFC4", Offset = "0x22EFC4", VA = "0x232FC4")]
	private void Update()
	{
	}

	[Token(Token = "0x177E")]
	[Address(RVA = "0x22F748", Offset = "0x22F748", VA = "0x233748", Slot = "4")]
	protected override void OnClickThumb(GameObject go)
	{
	}

	[Token(Token = "0x177F")]
	[Address(RVA = "0x22F458", Offset = "0x22F458", VA = "0x233458")]
	private void Up(bool forever)
	{
	}

	[Token(Token = "0x1780")]
	[Address(RVA = "0x22F5B0", Offset = "0x22F5B0", VA = "0x2335B0")]
	private void Wait()
	{
	}

	[Token(Token = "0x1781")]
	[Address(RVA = "0x22F5EC", Offset = "0x22F5EC", VA = "0x2335EC")]
	private void Down()
	{
	}

	[Token(Token = "0x1782")]
	[Address(RVA = "0x22F440", Offset = "0x22F440", VA = "0x233440")]
	private void SwitchState(byte state)
	{
	}
}
