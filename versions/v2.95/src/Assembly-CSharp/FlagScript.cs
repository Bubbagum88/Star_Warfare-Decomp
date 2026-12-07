using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlagScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool moveUp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 rotationSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool enableUpandDown;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected float deltaTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float moveSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float HighPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float LowPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public short sequenceID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Timer lastPickUpRequestTimer;

	[Token(Token = "0x1079")]
	[Address(RVA = "0x18A988", Offset = "0x18A988", VA = "0x18E988")]
	public FlagScript()
	{
	}

	[Token(Token = "0x107A")]
	[Address(RVA = "0x18AA24", Offset = "0x18AA24", VA = "0x18EA24")]
	private void Start()
	{
	}

	[Token(Token = "0x107B")]
	[Address(RVA = "0x18AA44", Offset = "0x18AA44", VA = "0x18EA44")]
	private void Update()
	{
	}
}
