using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MantisBoomerangScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int attackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Transform target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 risingSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float attackSpeedValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float angularVelocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float risingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Vector3 targetPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private bool isLock;

	[Token(Token = "0xA94")]
	[Address(RVA = "0x128C48", Offset = "0x128C48", VA = "0x12CC48")]
	public MantisBoomerangScript()
	{
	}

	[Token(Token = "0xA95")]
	[Address(RVA = "0x128C54", Offset = "0x128C54", VA = "0x12CC54")]
	private void Start()
	{
	}

	[Token(Token = "0xA96")]
	[Address(RVA = "0x128C6C", Offset = "0x128C6C", VA = "0x12CC6C")]
	private void Update()
	{
	}

	[Token(Token = "0xA97")]
	[Address(RVA = "0x128E94", Offset = "0x128E94", VA = "0x12CE94")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
