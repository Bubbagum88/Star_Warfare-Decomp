using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000159")]
public class EarthwormSpitScript : MonoBehaviour
{
	[Token(Token = "0x400088A")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 speed;

	[Token(Token = "0x400088B")]
	[FieldOffset(Offset = "0x18")]
	public int spitDamage;

	[Token(Token = "0x400088C")]
	[FieldOffset(Offset = "0x1C")]
	public int slimeDamage;

	[Token(Token = "0x400088D")]
	[FieldOffset(Offset = "0x20")]
	public float slimeDisappearTime;

	[Token(Token = "0x400088E")]
	[FieldOffset(Offset = "0x24")]
	public float maxSlimeScale;

	[Token(Token = "0x400088F")]
	[FieldOffset(Offset = "0x28")]
	public float slowEffect;

	[Token(Token = "0x4000890")]
	[FieldOffset(Offset = "0x2C")]
	public Timer slimeTimer;

	[Token(Token = "0x6000A16")]
	[Address(RVA = "0x218B94", Offset = "0x218B94", VA = "0x218B94")]
	public EarthwormSpitScript()
	{
	}

	[Token(Token = "0x6000A17")]
	[Address(RVA = "0x218BC4", Offset = "0x218BC4", VA = "0x218BC4")]
	private void Start()
	{
	}

	[Token(Token = "0x6000A18")]
	[Address(RVA = "0x218BC8", Offset = "0x218BC8", VA = "0x218BC8")]
	private void Update()
	{
	}

	[Token(Token = "0x6000A19")]
	[Address(RVA = "0x218E20", Offset = "0x218E20", VA = "0x218E20")]
	private void OnTriggerEnter(Collider other)
	{
	}
}
