using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002A")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C49B0", Offset = "0x3C49B0")]
public class Spin : MonoBehaviour
{
	[Token(Token = "0x40000BD")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 rotationsPerSecond;

	[Token(Token = "0x40000BE")]
	[FieldOffset(Offset = "0x18")]
	private Rigidbody mRb;

	[Token(Token = "0x40000BF")]
	[FieldOffset(Offset = "0x1C")]
	private Transform mTrans;

	[Token(Token = "0x60000A5")]
	[Address(RVA = "0x107FA8", Offset = "0x107FA8", VA = "0x107FA8")]
	public Spin()
	{
	}

	[Token(Token = "0x60000A6")]
	[Address(RVA = "0x108008", Offset = "0x108008", VA = "0x108008")]
	private void Start()
	{
	}

	[Token(Token = "0x60000A7")]
	[Address(RVA = "0x108080", Offset = "0x108080", VA = "0x108080")]
	private void Update()
	{
	}

	[Token(Token = "0x60000A8")]
	[Address(RVA = "0x1083EC", Offset = "0x1083EC", VA = "0x1083EC")]
	private void FixedUpdate()
	{
	}

	[Token(Token = "0x60000A9")]
	[Address(RVA = "0x108130", Offset = "0x108130", VA = "0x108130")]
	public void ApplyDelta(float delta)
	{
	}
}
