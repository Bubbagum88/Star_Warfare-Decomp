using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MantisHookScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int attackDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float speedValue;

	[Token(Token = "0xA9E")]
	[Address(RVA = "0x1294A8", Offset = "0x1294A8", VA = "0x12D4A8")]
	public MantisHookScript()
	{
	}

	[Token(Token = "0xA9F")]
	[Address(RVA = "0x1294B4", Offset = "0x1294B4", VA = "0x12D4B4")]
	private void Start()
	{
	}

	[Token(Token = "0xAA0")]
	[Address(RVA = "0x1294C8", Offset = "0x1294C8", VA = "0x12D4C8")]
	private void Update()
	{
	}

	[Token(Token = "0xAA1")]
	[Address(RVA = "0x129678", Offset = "0x129678", VA = "0x12D678")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
