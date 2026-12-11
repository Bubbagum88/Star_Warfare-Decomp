using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200045F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3CB644", Offset = "0x3CB644")]
public class FlyGrenadeRainScript : MonoBehaviour
{
	[Token(Token = "0x4001D7B")]
	[FieldOffset(Offset = "0xC")]
	public float damage;

	[Token(Token = "0x4001D7C")]
	[FieldOffset(Offset = "0x10")]
	public float explodeRadius;

	[Token(Token = "0x4001D7D")]
	[FieldOffset(Offset = "0x14")]
	public int maxDamageCount;

	[Token(Token = "0x4001D7E")]
	[FieldOffset(Offset = "0x18")]
	public float damageInterval;

	[Token(Token = "0x4001D7F")]
	[FieldOffset(Offset = "0x1C")]
	public bool isLocal;

	[Token(Token = "0x4001D80")]
	[FieldOffset(Offset = "0x20")]
	public float life;

	[Token(Token = "0x4001D81")]
	[FieldOffset(Offset = "0x24")]
	private float createdTime;

	[Token(Token = "0x4001D82")]
	[FieldOffset(Offset = "0x28")]
	private int damageCount;

	[Token(Token = "0x4001D83")]
	[FieldOffset(Offset = "0x2C")]
	private float lastDamageTime;

	[Token(Token = "0x6001DB0")]
	[Address(RVA = "0x23DE2C", Offset = "0x23DE2C", VA = "0x23DE2C")]
	public FlyGrenadeRainScript()
	{
	}

	[Token(Token = "0x6001DB1")]
	[Address(RVA = "0x23DE34", Offset = "0x23DE34", VA = "0x23DE34")]
	public void Start()
	{
	}

	[Token(Token = "0x6001DB2")]
	[Address(RVA = "0x23FA8C", Offset = "0x23FA8C", VA = "0x23FA8C")]
	public void Update()
	{
	}

	[Token(Token = "0x6001DB3")]
	[Address(RVA = "0x23DE64", Offset = "0x23DE64", VA = "0x23DE64")]
	private void DoDamage()
	{
	}
}
