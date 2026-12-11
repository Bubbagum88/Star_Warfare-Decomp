using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000171")]
public class MantisLaserScript : MonoBehaviour
{
	[Token(Token = "0x40009CA")]
	[FieldOffset(Offset = "0xC")]
	public Transform mouthTransform;

	[Token(Token = "0x40009CB")]
	[FieldOffset(Offset = "0x10")]
	public int attackDamage;

	[Token(Token = "0x40009CC")]
	[FieldOffset(Offset = "0x14")]
	public float speed;

	[Token(Token = "0x40009CD")]
	[FieldOffset(Offset = "0x18")]
	private Timer laserTimer;

	[Token(Token = "0x6000B3E")]
	[Address(RVA = "0x296B48", Offset = "0x296B48", VA = "0x296B48")]
	public MantisLaserScript()
	{
	}

	[Token(Token = "0x6000B3F")]
	[Address(RVA = "0x296BC4", Offset = "0x296BC4", VA = "0x296BC4")]
	public void Start()
	{
	}

	[Token(Token = "0x6000B40")]
	[Address(RVA = "0x296BF8", Offset = "0x296BF8", VA = "0x296BF8")]
	public void Update()
	{
	}

	[Token(Token = "0x6000B41")]
	[Address(RVA = "0x2970AC", Offset = "0x2970AC", VA = "0x2970AC")]
	private void OnTriggerStay(Collider other)
	{
	}
}
