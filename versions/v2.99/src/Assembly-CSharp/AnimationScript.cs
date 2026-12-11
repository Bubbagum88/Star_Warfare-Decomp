using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000C2")]
public class AnimationScript : MonoBehaviour
{
	[Token(Token = "0x400045B")]
	[FieldOffset(Offset = "0x0")]
	public static string Idle;

	[Token(Token = "0x400045C")]
	[FieldOffset(Offset = "0x4")]
	public static string Run;

	[Token(Token = "0x400045D")]
	[FieldOffset(Offset = "0x8")]
	public static string Attack;

	[Token(Token = "0x400045E")]
	[FieldOffset(Offset = "0xC")]
	public static string RunAttack;

	[Token(Token = "0x400045F")]
	[FieldOffset(Offset = "0x10")]
	public static string Hurt;

	[Token(Token = "0x4000460")]
	[FieldOffset(Offset = "0xC")]
	protected bool attacked;

	[Token(Token = "0x4000461")]
	[FieldOffset(Offset = "0x10")]
	protected float lastAttackTime;

	[Token(Token = "0x60004BF")]
	[Address(RVA = "0x3E74D4", Offset = "0x3E74D4", VA = "0x3E74D4")]
	public AnimationScript()
	{
	}

	[Token(Token = "0x60004C0")]
	[Address(RVA = "0x3E74DC", Offset = "0x3E74DC", VA = "0x3E74DC")]
	private void Start()
	{
	}

	[Token(Token = "0x60004C1")]
	[Address(RVA = "0x3E74E0", Offset = "0x3E74E0", VA = "0x3E74E0")]
	public bool CouldMakeNextAttack()
	{
		return default;
	}

	[Token(Token = "0x60004C2")]
	[Address(RVA = "0x3E7524", Offset = "0x3E7524", VA = "0x3E7524")]
	private void Update()
	{
	}
}
