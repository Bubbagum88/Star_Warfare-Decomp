using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class TowerScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float range;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float rocketFlySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float bombRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public float fireRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Timer fireTimer;

	[Token(Token = "0x145B")]
	[Address(RVA = "0x1C30B4", Offset = "0x1C30B4", VA = "0x1C70B4")]
	public TowerScript()
	{
	}

	[Token(Token = "0x145C")]
	[Address(RVA = "0x1C312C", Offset = "0x1C312C", VA = "0x1C712C")]
	private void Start()
	{
	}

	[Token(Token = "0x145D")]
	[Address(RVA = "0x1C314C", Offset = "0x1C314C", VA = "0x1C714C")]
	private void Update()
	{
	}
}
