using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string Idle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string Run;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static string Attack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static string RunAttack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static string Hurt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected bool attacked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float lastAttackTime;

	[Token(Token = "0x418")]
	[Address(RVA = "0x5B620", Offset = "0x5B620", VA = "0x5F620")]
	public AnimationScript()
	{
	}

	[Token(Token = "0x41A")]
	[Address(RVA = "0x5B6E8", Offset = "0x5B6E8", VA = "0x5F6E8")]
	private void Start()
	{
	}

	[Token(Token = "0x41B")]
	[Address(RVA = "0x5B6EC", Offset = "0x5B6EC", VA = "0x5F6EC")]
	public bool CouldMakeNextAttack()
	{
		return default;
	}

	[Token(Token = "0x41C")]
	[Address(RVA = "0x5B71C", Offset = "0x5B71C", VA = "0x5F71C")]
	private void Update()
	{
	}
}
