using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineProjectile : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Enemy enemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Player targetPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float explodeRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Timer explodeTimer;

	[Token(Token = "0xB15")]
	[Address(RVA = "0x13006C", Offset = "0x13006C", VA = "0x13406C")]
	public SatanMachineProjectile()
	{
	}

	[Token(Token = "0xB16")]
	[Address(RVA = "0x130988", Offset = "0x130988", VA = "0x134988")]
	private void Awake()
	{
	}

	[Token(Token = "0xB17")]
	[Address(RVA = "0x1309A4", Offset = "0x1309A4", VA = "0x1349A4", Slot = "4")]
	protected virtual void OnInit()
	{
	}

	[Token(Token = "0xB18")]
	[Address(RVA = "0x1309A8", Offset = "0x1309A8", VA = "0x1349A8")]
	private void Update()
	{
	}

	[Token(Token = "0xB19")]
	[Address(RVA = "0x1309CC", Offset = "0x1309CC", VA = "0x1349CC")]
	private void Explode()
	{
	}

	[Token(Token = "0xB1A")]
	[Address(RVA = "0x130B70", Offset = "0x130B70", VA = "0x134B70", Slot = "5")]
	protected virtual void OnExplode()
	{
	}

	[Token(Token = "0xB1B")]
	[Address(RVA = "0x130B74", Offset = "0x130B74", VA = "0x134B74", Slot = "6")]
	protected virtual bool IsToDestroy()
	{
		return default;
	}

	[Token(Token = "0xB1C")]
	[Address(RVA = "0x130B78", Offset = "0x130B78", VA = "0x134B78")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0xB1D")]
	[Address(RVA = "0x130CE8", Offset = "0x130CE8", VA = "0x134CE8", Slot = "7")]
	protected virtual void OnTouchGround()
	{
	}
}
