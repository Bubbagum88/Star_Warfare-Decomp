using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000151")]
public class DamageProperty
{
	[Token(Token = "0x40007D2")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 hitForce;

	[Token(Token = "0x40007D3")]
	[FieldOffset(Offset = "0x14")]
	public int damage;

	[Token(Token = "0x40007D4")]
	[FieldOffset(Offset = "0x18")]
	public WeaponType wType;

	[Token(Token = "0x40007D5")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 hitpoint;

	[Token(Token = "0x40007D6")]
	[FieldOffset(Offset = "0x28")]
	public bool criticalAttack;

	[Token(Token = "0x40007D7")]
	[FieldOffset(Offset = "0x29")]
	public bool isLocal;

	[Token(Token = "0x40007D8")]
	[FieldOffset(Offset = "0x2C")]
	public int weaponid;

	[Token(Token = "0x6000975")]
	[Address(RVA = "0x3538E8", Offset = "0x3538E8", VA = "0x3538E8")]
	public DamageProperty()
	{
	}
}
