using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000466")]
public class GrenadeSlimeScript : MonoBehaviour
{
	[Token(Token = "0x4001DC5")]
	[FieldOffset(Offset = "0xC")]
	public int slimeDamage;

	[Token(Token = "0x4001DC6")]
	[FieldOffset(Offset = "0x10")]
	public float disappearTime;

	[Token(Token = "0x4001DC7")]
	[FieldOffset(Offset = "0x14")]
	public Timer slimeTimer;

	[Token(Token = "0x4001DC8")]
	[FieldOffset(Offset = "0x18")]
	public bool isLocal;

	[Token(Token = "0x4001DC9")]
	[FieldOffset(Offset = "0x1C")]
	private float startTime;

	[Token(Token = "0x6001DDA")]
	[Address(RVA = "0x16BAEC", Offset = "0x16BAEC", VA = "0x16BAEC")]
	public GrenadeSlimeScript()
	{
	}

	[Token(Token = "0x6001DDB")]
	[Address(RVA = "0x16BB08", Offset = "0x16BB08", VA = "0x16BB08")]
	private void Start()
	{
	}

	[Token(Token = "0x6001DDC")]
	[Address(RVA = "0x16BB28", Offset = "0x16BB28", VA = "0x16BB28")]
	private void Update()
	{
	}

	[Token(Token = "0x6001DDD")]
	[Address(RVA = "0x16BBE8", Offset = "0x16BBE8", VA = "0x16BBE8")]
	private void OnTriggerStay(Collider other)
	{
	}
}
