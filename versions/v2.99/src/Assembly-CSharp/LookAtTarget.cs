using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000025")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C480C", Offset = "0x3C480C")]
public class LookAtTarget : MonoBehaviour
{
	[Token(Token = "0x40000AC")]
	[FieldOffset(Offset = "0xC")]
	public int level;

	[Token(Token = "0x40000AD")]
	[FieldOffset(Offset = "0x10")]
	public Transform target;

	[Token(Token = "0x40000AE")]
	[FieldOffset(Offset = "0x14")]
	public float speed;

	[Token(Token = "0x40000AF")]
	[FieldOffset(Offset = "0x18")]
	private Transform mTrans;

	[Token(Token = "0x6000098")]
	[Address(RVA = "0x213800", Offset = "0x213800", VA = "0x213800")]
	public LookAtTarget()
	{
	}

	[Token(Token = "0x6000099")]
	[Address(RVA = "0x213810", Offset = "0x213810", VA = "0x213810")]
	private void Start()
	{
	}

	[Token(Token = "0x600009A")]
	[Address(RVA = "0x21382C", Offset = "0x21382C", VA = "0x21382C")]
	private void LateUpdate()
	{
	}
}
