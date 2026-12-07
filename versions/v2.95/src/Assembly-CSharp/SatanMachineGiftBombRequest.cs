using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineGiftBombRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected byte enemyState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected List<short> forceXList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected List<short> forceYList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected List<short> forceZList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected List<short> typeList;

	[Token(Token = "0x135B")]
	[Address(RVA = "0x1ADDE4", Offset = "0x1ADDE4", VA = "0x1B1DE4")]
	public SatanMachineGiftBombRequest(short enemyID, byte enemyState, Vector3 pos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0x135C")]
	[Address(RVA = "0x1AE210", Offset = "0x1AE210", VA = "0x1B2210", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
