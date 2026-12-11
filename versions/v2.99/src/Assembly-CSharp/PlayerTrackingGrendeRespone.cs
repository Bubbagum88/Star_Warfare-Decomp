using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000328")]
public class PlayerTrackingGrendeRespone : Response
{
	[Token(Token = "0x400120F")]
	[FieldOffset(Offset = "0xC")]
	protected Vector3 pos;

	[Token(Token = "0x4001210")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 dir;

	[Token(Token = "0x4001211")]
	[FieldOffset(Offset = "0x24")]
	protected int userID;

	[Token(Token = "0x4001212")]
	[FieldOffset(Offset = "0x28")]
	protected byte grenadeID;

	[Token(Token = "0x60013CD")]
	[Address(RVA = "0x318A6C", Offset = "0x318A6C", VA = "0x318A6C")]
	public PlayerTrackingGrendeRespone()
	{
	}

	[Token(Token = "0x60013CE")]
	[Address(RVA = "0x318A74", Offset = "0x318A74", VA = "0x318A74", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013CF")]
	[Address(RVA = "0x318CE8", Offset = "0x318CE8", VA = "0x318CE8", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
