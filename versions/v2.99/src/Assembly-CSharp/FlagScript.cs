using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200025B")]
public class FlagScript : MonoBehaviour
{
	[Token(Token = "0x4000DC0")]
	[FieldOffset(Offset = "0xC")]
	private bool moveUp;

	[Token(Token = "0x4000DC1")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 rotationSpeed;

	[Token(Token = "0x4000DC2")]
	[FieldOffset(Offset = "0x1C")]
	public bool enableUpandDown;

	[Token(Token = "0x4000DC3")]
	[FieldOffset(Offset = "0x20")]
	protected float deltaTime;

	[Token(Token = "0x4000DC4")]
	[FieldOffset(Offset = "0x24")]
	public float moveSpeed;

	[Token(Token = "0x4000DC5")]
	[FieldOffset(Offset = "0x28")]
	public float HighPos;

	[Token(Token = "0x4000DC6")]
	[FieldOffset(Offset = "0x2C")]
	public float LowPos;

	[Token(Token = "0x4000DC7")]
	[FieldOffset(Offset = "0x30")]
	public short sequenceID;

	[Token(Token = "0x4000DC8")]
	[FieldOffset(Offset = "0x34")]
	protected Timer lastPickUpRequestTimer;

	[Token(Token = "0x60010AD")]
	[Address(RVA = "0x239D9C", Offset = "0x239D9C", VA = "0x239D9C")]
	public FlagScript()
	{
	}

	[Token(Token = "0x60010AE")]
	[Address(RVA = "0x239E88", Offset = "0x239E88", VA = "0x239E88")]
	private void Start()
	{
	}

	[Token(Token = "0x60010AF")]
	[Address(RVA = "0x239EBC", Offset = "0x239EBC", VA = "0x239EBC")]
	private void Update()
	{
	}
}
