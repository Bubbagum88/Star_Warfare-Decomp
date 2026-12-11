using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002FD")]
public class SatanMachineGiftBombRequest : Request
{
	[Token(Token = "0x4001157")]
	[FieldOffset(Offset = "0x8")]
	protected short enemyID;

	[Token(Token = "0x4001158")]
	[FieldOffset(Offset = "0xA")]
	protected byte enemyState;

	[Token(Token = "0x4001159")]
	[FieldOffset(Offset = "0xC")]
	protected short x;

	[Token(Token = "0x400115A")]
	[FieldOffset(Offset = "0xE")]
	protected short y;

	[Token(Token = "0x400115B")]
	[FieldOffset(Offset = "0x10")]
	protected short z;

	[Token(Token = "0x400115C")]
	[FieldOffset(Offset = "0x14")]
	protected List<short> forceXList;

	[Token(Token = "0x400115D")]
	[FieldOffset(Offset = "0x18")]
	protected List<short> forceYList;

	[Token(Token = "0x400115E")]
	[FieldOffset(Offset = "0x1C")]
	protected List<short> forceZList;

	[Token(Token = "0x400115F")]
	[FieldOffset(Offset = "0x20")]
	protected List<short> typeList;

	[Token(Token = "0x6001356")]
	[Address(RVA = "0x1C2B0C", Offset = "0x1C2B0C", VA = "0x1C2B0C")]
	public SatanMachineGiftBombRequest(short enemyID, byte enemyState, Vector3 pos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0x6001357")]
	[Address(RVA = "0x1C67D4", Offset = "0x1C67D4", VA = "0x1C67D4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
