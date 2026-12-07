using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GrenadeSlimeScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float disappearTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Timer slimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool isLocal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float startTime;

	[Token(Token = "0x1DED")]
	[Address(RVA = "0xB483C", Offset = "0xB483C", VA = "0xB883C")]
	public GrenadeSlimeScript()
	{
	}

	[Token(Token = "0x1DEE")]
	[Address(RVA = "0xB4850", Offset = "0xB4850", VA = "0xB8850")]
	private void Start()
	{
	}

	[Token(Token = "0x1DEF")]
	[Address(RVA = "0xB4864", Offset = "0xB4864", VA = "0xB8864")]
	private void Update()
	{
	}

	[Token(Token = "0x1DF0")]
	[Address(RVA = "0xB48A4", Offset = "0xB48A4", VA = "0xB88A4")]
	private void OnTriggerStay(Collider other)
	{
	}
}
