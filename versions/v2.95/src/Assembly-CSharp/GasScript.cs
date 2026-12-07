using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GasScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Player targetPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Enemy enemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float startTime;

	[Token(Token = "0xA2C")]
	[Address(RVA = "0x12232C", Offset = "0x12232C", VA = "0x12632C")]
	public GasScript()
	{
	}

	[Token(Token = "0xA2D")]
	[Address(RVA = "0x122384", Offset = "0x122384", VA = "0x126384")]
	private void OnEnable()
	{
	}

	[Token(Token = "0xA2E")]
	[Address(RVA = "0x1223A8", Offset = "0x1223A8", VA = "0x1263A8")]
	private void OnDisable()
	{
	}

	[Token(Token = "0xA2F")]
	[Address(RVA = "0x1223B4", Offset = "0x1223B4", VA = "0x1263B4")]
	private void OnTriggerStay(Collider other)
	{
	}
}
