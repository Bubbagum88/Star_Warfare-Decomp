using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpiderSlimeScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float maxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float disappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string colorPropertyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Timer slimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float diffuseSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private bool isScaling;

	[Token(Token = "0xB60")]
	[Address(RVA = "0x135DB0", Offset = "0x135DB0", VA = "0x139DB0")]
	public SpiderSlimeScript()
	{
	}

	[Token(Token = "0xB61")]
	[Address(RVA = "0x135E14", Offset = "0x135E14", VA = "0x139E14")]
	public void Start()
	{
	}

	[Token(Token = "0xB62")]
	[Address(RVA = "0x136004", Offset = "0x136004", VA = "0x13A004")]
	public void Update()
	{
	}

	[Token(Token = "0xB63")]
	[Address(RVA = "0x13636C", Offset = "0x13636C", VA = "0x13A36C")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0xB64")]
	[Address(RVA = "0x135E58", Offset = "0x135E58", VA = "0x139E58")]
	private void PlayDiffusionEffect()
	{
	}

	[Token(Token = "0xB65")]
	[Address(RVA = "0x136244", Offset = "0x136244", VA = "0x13A244")]
	private void PlayBubbleEffect()
	{
	}
}
