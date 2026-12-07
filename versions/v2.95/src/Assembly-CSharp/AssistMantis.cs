using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AssistMantis : CoopMantis
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SEE_PLAYER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState INIT_START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState INIT_LANDING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState WATCH_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState WATCH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState ASSIST_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState LASER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState BOOMERANG_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C8")]
	protected float mAssistBoomerangDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3CC")]
	protected int mAssistProbability1;

	[Token(Token = "0x87E")]
	[Address(RVA = "0x103E78", Offset = "0x103E78", VA = "0x107E78")]
	public AssistMantis()
	{
	}

	[Token(Token = "0x880")]
	[Address(RVA = "0x10425C", Offset = "0x10425C", VA = "0x10825C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x881")]
	[Address(RVA = "0x104834", Offset = "0x104834", VA = "0x108834", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x882")]
	[Address(RVA = "0x1049B8", Offset = "0x1049B8", VA = "0x1089B8", Slot = "57")]
	public override void AddCashAndExp()
	{
	}

	[Token(Token = "0x883")]
	[Address(RVA = "0x105050", Offset = "0x105050", VA = "0x109050")]
	public void OnWatchIdle()
	{
	}

	[Token(Token = "0x884")]
	[Address(RVA = "0x105360", Offset = "0x105360", VA = "0x109360", Slot = "58")]
	public override void CoopFlyIdle()
	{
	}

	[Token(Token = "0x885")]
	[Address(RVA = "0x105668", Offset = "0x105668", VA = "0x109668")]
	public void OnAssistIdle()
	{
	}

	[Token(Token = "0x886")]
	[Address(RVA = "0x10611C", Offset = "0x10611C", VA = "0x10A11C")]
	public void StartShot()
	{
	}

	[Token(Token = "0x887")]
	[Address(RVA = "0x10619C", Offset = "0x10619C", VA = "0x10A19C")]
	public void StartBoomerang()
	{
	}

	[Token(Token = "0x888")]
	[Address(RVA = "0x1066D4", Offset = "0x1066D4", VA = "0x10A6D4", Slot = "59")]
	public override void EnableWallDefent()
	{
	}

	[Token(Token = "0x889")]
	[Address(RVA = "0x106750", Offset = "0x106750", VA = "0x10A750", Slot = "60")]
	public override void DisableWallDefent()
	{
	}
}
