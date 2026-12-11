using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002EC")]
public class PlayerFireRocketRequest : Request
{
	[Token(Token = "0x40010CE")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x40010CF")]
	[FieldOffset(Offset = "0xA")]
	protected short x;

	[Token(Token = "0x40010D0")]
	[FieldOffset(Offset = "0xC")]
	protected short y;

	[Token(Token = "0x40010D1")]
	[FieldOffset(Offset = "0xE")]
	protected short z;

	[Token(Token = "0x40010D2")]
	[FieldOffset(Offset = "0x10")]
	protected short dx;

	[Token(Token = "0x40010D3")]
	[FieldOffset(Offset = "0x12")]
	protected short dy;

	[Token(Token = "0x40010D4")]
	[FieldOffset(Offset = "0x14")]
	protected short dz;

	[Token(Token = "0x40010D5")]
	[FieldOffset(Offset = "0x18")]
	protected int trackingID;

	[Token(Token = "0x40010D6")]
	[FieldOffset(Offset = "0x1C")]
	protected int damage;

	[Token(Token = "0x6001330")]
	[Address(RVA = "0x30DDD4", Offset = "0x30DDD4", VA = "0x30DDD4")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir)
	{
	}

	[Token(Token = "0x6001331")]
	[Address(RVA = "0x30DE88", Offset = "0x30DE88", VA = "0x30DE88")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int damage, int trackingID)
	{
	}

	[Token(Token = "0x6001332")]
	[Address(RVA = "0x30DF40", Offset = "0x30DF40", VA = "0x30DF40")]
	public PlayerFireRocketRequest(byte type, Vector3 pos, Vector3 dir, int trackingID)
	{
	}

	[Token(Token = "0x6001333")]
	[Address(RVA = "0x30DFF8", Offset = "0x30DFF8", VA = "0x30DFF8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
