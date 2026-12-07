using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class DamageProperty
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 hitForce;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public WeaponType wType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 hitpoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public bool criticalAttack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public int weaponid;

	[Token(Token = "0x8D6")]
	[Address(RVA = "0x108478", Offset = "0x108478", VA = "0x10C478")]
	public DamageProperty()
	{
	}
}
