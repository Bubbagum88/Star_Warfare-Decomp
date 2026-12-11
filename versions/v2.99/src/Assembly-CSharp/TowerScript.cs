using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200034C")]
public class TowerScript : MonoBehaviour
{
	[Token(Token = "0x40012C6")]
	[FieldOffset(Offset = "0xC")]
	public float range;

	[Token(Token = "0x40012C7")]
	[FieldOffset(Offset = "0x10")]
	public int damage;

	[Token(Token = "0x40012C8")]
	[FieldOffset(Offset = "0x14")]
	public float rocketFlySpeed;

	[Token(Token = "0x40012C9")]
	[FieldOffset(Offset = "0x18")]
	public float bombRange;

	[Token(Token = "0x40012CA")]
	[FieldOffset(Offset = "0x1C")]
	public float fireRate;

	[Token(Token = "0x40012CB")]
	[FieldOffset(Offset = "0x20")]
	protected Timer fireTimer;

	[Token(Token = "0x6001449")]
	[Address(RVA = "0x18DAE8", Offset = "0x18DAE8", VA = "0x18DAE8")]
	public TowerScript()
	{
	}

	[Token(Token = "0x600144A")]
	[Address(RVA = "0x18DB94", Offset = "0x18DB94", VA = "0x18DB94")]
	private void Start()
	{
	}

	[Token(Token = "0x600144B")]
	[Address(RVA = "0x18DBD8", Offset = "0x18DBD8", VA = "0x18DBD8")]
	private void Update()
	{
	}
}
