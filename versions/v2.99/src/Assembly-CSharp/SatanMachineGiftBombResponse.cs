using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000331")]
public class SatanMachineGiftBombResponse : Response
{
	[Token(Token = "0x400126F")]
	[FieldOffset(Offset = "0xA")]
	protected short enemyId;

	[Token(Token = "0x4001270")]
	[FieldOffset(Offset = "0xC")]
	protected byte enemyState;

	[Token(Token = "0x4001271")]
	[FieldOffset(Offset = "0xE")]
	protected short x;

	[Token(Token = "0x4001272")]
	[FieldOffset(Offset = "0x10")]
	protected short y;

	[Token(Token = "0x4001273")]
	[FieldOffset(Offset = "0x12")]
	protected short z;

	[Token(Token = "0x4001274")]
	[FieldOffset(Offset = "0x14")]
	protected List<Vector3> forceList;

	[Token(Token = "0x4001275")]
	[FieldOffset(Offset = "0x18")]
	protected List<short> typeList;

	[Token(Token = "0x60013E8")]
	[Address(RVA = "0x1C6B4C", Offset = "0x1C6B4C", VA = "0x1C6B4C")]
	public SatanMachineGiftBombResponse()
	{
	}

	[Token(Token = "0x60013E9")]
	[Address(RVA = "0x1C6C0C", Offset = "0x1C6C0C", VA = "0x1C6C0C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013EA")]
	[Address(RVA = "0x1C6EB0", Offset = "0x1C6EB0", VA = "0x1C6EB0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
