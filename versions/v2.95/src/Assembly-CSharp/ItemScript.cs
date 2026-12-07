using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ItemScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public LootType itemType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private bool moveUp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 rotationSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool enableUpandDown;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float moveSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float HighPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float LowPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public int Amount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public short sequenceID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected Timer lastPickUpRequestTimer;

	[Token(Token = "0x107C")]
	[Address(RVA = "0x18ACB0", Offset = "0x18ACB0", VA = "0x18ECB0")]
	public ItemScript()
	{
	}

	[Token(Token = "0x107D")]
	[Address(RVA = "0x18AD4C", Offset = "0x18AD4C", VA = "0x18ED4C")]
	private void Start()
	{
	}

	[Token(Token = "0x107E")]
	[Address(RVA = "0x18AD6C", Offset = "0x18AD6C", VA = "0x18ED6C")]
	private void Update()
	{
	}

	[Token(Token = "0x107F")]
	[Address(RVA = "0x18AF70", Offset = "0x18AF70", VA = "0x18EF70")]
	private void OnTriggerEnter(Collider c)
	{
	}
}
