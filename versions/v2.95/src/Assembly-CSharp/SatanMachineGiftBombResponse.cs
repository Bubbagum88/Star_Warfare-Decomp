using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineGiftBombResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short enemyId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected byte enemyState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected List<Vector3> forceList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected List<short> typeList;

	[Token(Token = "0x13ED")]
	[Address(RVA = "0x1BB604", Offset = "0x1BB604", VA = "0x1BF604")]
	public SatanMachineGiftBombResponse()
	{
	}

	[Token(Token = "0x13EE")]
	[Address(RVA = "0x1BB6F4", Offset = "0x1BB6F4", VA = "0x1BF6F4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13EF")]
	[Address(RVA = "0x1BB874", Offset = "0x1BB874", VA = "0x1BF874", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
