using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000462")]
public class GiftExplosionScript : MonoBehaviour
{
	[Token(Token = "0x4001D9F")]
	[FieldOffset(Offset = "0xC")]
	protected float createdTime;

	[Token(Token = "0x4001DA0")]
	[FieldOffset(Offset = "0x10")]
	public float explodeRadius;

	[Token(Token = "0x4001DA1")]
	[FieldOffset(Offset = "0x14")]
	public int damage;

	[Token(Token = "0x4001DA2")]
	[FieldOffset(Offset = "0x18")]
	public bool isLocal;

	[Token(Token = "0x4001DA3")]
	[FieldOffset(Offset = "0x1C")]
	public Transform proTransform;

	[Token(Token = "0x4001DA4")]
	[FieldOffset(Offset = "0x20")]
	protected bool isDestory;

	[Token(Token = "0x6001DC1")]
	[Address(RVA = "0x167C78", Offset = "0x167C78", VA = "0x167C78")]
	public GiftExplosionScript()
	{
	}

	[Token(Token = "0x6001DC2")]
	[Address(RVA = "0x167C8C", Offset = "0x167C8C", VA = "0x167C8C")]
	private void Start()
	{
	}

	[Token(Token = "0x6001DC3")]
	[Address(RVA = "0x167D70", Offset = "0x167D70", VA = "0x167D70")]
	private void Update()
	{
	}

	[Token(Token = "0x6001DC4")]
	[Address(RVA = "0x167E54", Offset = "0x167E54", VA = "0x167E54")]
	private void Explode()
	{
	}
}
