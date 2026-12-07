using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerTrackingGrendeRespone : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Vector3 pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected byte grenadeID;

	[Token(Token = "0x13D5")]
	[Address(RVA = "0x1B93A8", Offset = "0x1B93A8", VA = "0x1BD3A8")]
	public PlayerTrackingGrendeRespone()
	{
	}

	[Token(Token = "0x13D6")]
	[Address(RVA = "0x1B93B0", Offset = "0x1B93B0", VA = "0x1BD3B0", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13D7")]
	[Address(RVA = "0x1B9524", Offset = "0x1B9524", VA = "0x1BD524", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
