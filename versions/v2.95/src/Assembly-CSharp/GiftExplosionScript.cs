using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GiftExplosionScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected float createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Transform proTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected bool isDestory;

	[Token(Token = "0x1DD4")]
	[Address(RVA = "0xB2280", Offset = "0xB2280", VA = "0xB6280")]
	public GiftExplosionScript()
	{
	}

	[Token(Token = "0x1DD5")]
	[Address(RVA = "0xB2290", Offset = "0xB2290", VA = "0xB6290")]
	private void Start()
	{
	}

	[Token(Token = "0x1DD6")]
	[Address(RVA = "0xB2328", Offset = "0xB2328", VA = "0xB6328")]
	private void Update()
	{
	}

	[Token(Token = "0x1DD7")]
	[Address(RVA = "0xB2380", Offset = "0xB2380", VA = "0xB6380")]
	private void Explode()
	{
	}
}
