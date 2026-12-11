using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016D")]
public class MantisBoomerangScript : MonoBehaviour
{
	[Token(Token = "0x40009B9")]
	[FieldOffset(Offset = "0xC")]
	public int attackDamage;

	[Token(Token = "0x40009BA")]
	[FieldOffset(Offset = "0x10")]
	public Transform target;

	[Token(Token = "0x40009BB")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 risingSpeed;

	[Token(Token = "0x40009BC")]
	[FieldOffset(Offset = "0x20")]
	public float attackSpeedValue;

	[Token(Token = "0x40009BD")]
	[FieldOffset(Offset = "0x24")]
	public float angularVelocity;

	[Token(Token = "0x40009BE")]
	[FieldOffset(Offset = "0x28")]
	public float risingTime;

	[Token(Token = "0x40009BF")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x40009C0")]
	[FieldOffset(Offset = "0x30")]
	private Vector3 targetPos;

	[Token(Token = "0x40009C1")]
	[FieldOffset(Offset = "0x3C")]
	private bool isLock;

	[Token(Token = "0x6000B2D")]
	[Address(RVA = "0x29278C", Offset = "0x29278C", VA = "0x29278C")]
	public MantisBoomerangScript()
	{
	}

	[Token(Token = "0x6000B2E")]
	[Address(RVA = "0x29279C", Offset = "0x29279C", VA = "0x29279C")]
	private void Start()
	{
	}

	[Token(Token = "0x6000B2F")]
	[Address(RVA = "0x2927C4", Offset = "0x2927C4", VA = "0x2927C4")]
	private void Update()
	{
	}

	[Token(Token = "0x6000B30")]
	[Address(RVA = "0x292B60", Offset = "0x292B60", VA = "0x292B60")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
