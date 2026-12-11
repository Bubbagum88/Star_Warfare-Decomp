using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000168")]
public class GasScript : MonoBehaviour
{
	[Token(Token = "0x4000957")]
	[FieldOffset(Offset = "0xC")]
	public int damage;

	[Token(Token = "0x4000958")]
	[FieldOffset(Offset = "0x10")]
	public Player targetPlayer;

	[Token(Token = "0x4000959")]
	[FieldOffset(Offset = "0x14")]
	public Enemy enemy;

	[Token(Token = "0x400095A")]
	[FieldOffset(Offset = "0x18")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x400095B")]
	[FieldOffset(Offset = "0x1C")]
	private float startTime;

	[Token(Token = "0x6000AC5")]
	[Address(RVA = "0x161820", Offset = "0x161820", VA = "0x161820")]
	public GasScript()
	{
	}

	[Token(Token = "0x6000AC6")]
	[Address(RVA = "0x16189C", Offset = "0x16189C", VA = "0x16189C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000AC7")]
	[Address(RVA = "0x1618D0", Offset = "0x1618D0", VA = "0x1618D0")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x6000AC8")]
	[Address(RVA = "0x1618E0", Offset = "0x1618E0", VA = "0x1618E0")]
	private void OnTriggerStay(Collider other)
	{
	}
}
