using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200025C")]
public class ItemScript : MonoBehaviour
{
	[Token(Token = "0x4000DC9")]
	[FieldOffset(Offset = "0xC")]
	public LootType itemType;

	[Token(Token = "0x4000DCA")]
	[FieldOffset(Offset = "0x10")]
	private bool moveUp;

	[Token(Token = "0x4000DCB")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 rotationSpeed;

	[Token(Token = "0x4000DCC")]
	[FieldOffset(Offset = "0x20")]
	public bool enableUpandDown;

	[Token(Token = "0x4000DCD")]
	[FieldOffset(Offset = "0x24")]
	protected float deltaTime;

	[Token(Token = "0x4000DCE")]
	[FieldOffset(Offset = "0x28")]
	public float moveSpeed;

	[Token(Token = "0x4000DCF")]
	[FieldOffset(Offset = "0x2C")]
	public float HighPos;

	[Token(Token = "0x4000DD0")]
	[FieldOffset(Offset = "0x30")]
	public float LowPos;

	[Token(Token = "0x4000DD1")]
	[FieldOffset(Offset = "0x34")]
	public int Amount;

	[Token(Token = "0x4000DD2")]
	[FieldOffset(Offset = "0x38")]
	public short sequenceID;

	[Token(Token = "0x4000DD3")]
	[FieldOffset(Offset = "0x3C")]
	protected Timer lastPickUpRequestTimer;

	[Token(Token = "0x60010B0")]
	[Address(RVA = "0x1FA888", Offset = "0x1FA888", VA = "0x1FA888")]
	public ItemScript()
	{
	}

	[Token(Token = "0x60010B1")]
	[Address(RVA = "0x1FA974", Offset = "0x1FA974", VA = "0x1FA974")]
	private void Start()
	{
	}

	[Token(Token = "0x60010B2")]
	[Address(RVA = "0x1FA9A8", Offset = "0x1FA9A8", VA = "0x1FA9A8")]
	private void Update()
	{
	}

	[Token(Token = "0x60010B3")]
	[Address(RVA = "0x1FAD7C", Offset = "0x1FAD7C", VA = "0x1FAD7C")]
	private void OnTriggerEnter(Collider c)
	{
	}
}
