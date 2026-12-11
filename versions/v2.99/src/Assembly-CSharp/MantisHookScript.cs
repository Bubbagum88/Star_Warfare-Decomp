using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016F")]
public class MantisHookScript : MonoBehaviour
{
	[Token(Token = "0x40009C6")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 speed;

	[Token(Token = "0x40009C7")]
	[FieldOffset(Offset = "0x18")]
	public int attackDamage;

	[Token(Token = "0x40009C8")]
	[FieldOffset(Offset = "0x1C")]
	private float speedValue;

	[Token(Token = "0x6000B37")]
	[Address(RVA = "0x295B48", Offset = "0x295B48", VA = "0x295B48")]
	public MantisHookScript()
	{
	}

	[Token(Token = "0x6000B38")]
	[Address(RVA = "0x295B58", Offset = "0x295B58", VA = "0x295B58")]
	private void Start()
	{
	}

	[Token(Token = "0x6000B39")]
	[Address(RVA = "0x295B78", Offset = "0x295B78", VA = "0x295B78")]
	private void Update()
	{
	}

	[Token(Token = "0x6000B3A")]
	[Address(RVA = "0x295E70", Offset = "0x295E70", VA = "0x295E70")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
