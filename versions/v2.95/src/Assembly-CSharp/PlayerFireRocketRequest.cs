using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PlayerFireRocketRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected short dx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12")]
	protected short dy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected short dz;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int trackingID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int damage;

	[Token(Token = "0x1335")]
	[Address(RVA = "0x1AC6FC", Offset = "0x1AC6FC", VA = "0x1B06FC")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x1336")]
	[Address(RVA = "0x1AC794", Offset = "0x1AC794", VA = "0x1B0794")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int damage, int trackingID)
	{
	}

	[Token(Token = "0x1337")]
	[Address(RVA = "0x1AC830", Offset = "0x1AC830", VA = "0x1B0830")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x1338")]
	[Address(RVA = "0x1AC8CC", Offset = "0x1AC8CC", VA = "0x1B08CC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
