using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014D")]
public class AssistMantis : CoopMantis
{
	[Token(Token = "0x4000793")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SEE_PLAYER_STATE;

	[Token(Token = "0x4000794")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState INIT_START_FLY_STATE;

	[Token(Token = "0x4000795")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState INIT_LANDING_STATE;

	[Token(Token = "0x4000796")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState WATCH_IDLE_STATE;

	[Token(Token = "0x4000797")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState WATCH_STATE;

	[Token(Token = "0x4000798")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState ASSIST_IDLE_STATE;

	[Token(Token = "0x4000799")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x400079A")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState LASER_STATE;

	[Token(Token = "0x400079B")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState BOOMERANG_STATE;

	[Token(Token = "0x400079C")]
	[FieldOffset(Offset = "0x3D0")]
	protected float mAssistBoomerangDistance;

	[Token(Token = "0x400079D")]
	[FieldOffset(Offset = "0x3D4")]
	protected int mAssistProbability1;

	[Token(Token = "0x600091D")]
	[Address(RVA = "0x3F1A7C", Offset = "0x3F1A7C", VA = "0x3F1A7C")]
	public AssistMantis()
	{
	}

	[Token(Token = "0x600091E")]
	[Address(RVA = "0x3F1B6C", Offset = "0x3F1B6C", VA = "0x3F1B6C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x600091F")]
	[Address(RVA = "0x3F1C38", Offset = "0x3F1C38", VA = "0x3F1C38", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000920")]
	[Address(RVA = "0x3F1D68", Offset = "0x3F1D68", VA = "0x3F1D68", Slot = "57")]
	public override void AddCashAndExp()
	{
	}

	[Token(Token = "0x6000921")]
	[Address(RVA = "0x3F1D90", Offset = "0x3F1D90", VA = "0x3F1D90")]
	public void OnWatchIdle()
	{
	}

	[Token(Token = "0x6000922")]
	[Address(RVA = "0x3F20E4", Offset = "0x3F20E4", VA = "0x3F20E4", Slot = "58")]
	public override void CoopFlyIdle()
	{
	}

	[Token(Token = "0x6000923")]
	[Address(RVA = "0x3F2524", Offset = "0x3F2524", VA = "0x3F2524")]
	public void OnAssistIdle()
	{
	}

	[Token(Token = "0x6000924")]
	[Address(RVA = "0x3F29D4", Offset = "0x3F29D4", VA = "0x3F29D4")]
	public void StartShot()
	{
	}

	[Token(Token = "0x6000925")]
	[Address(RVA = "0x3F2AB4", Offset = "0x3F2AB4", VA = "0x3F2AB4")]
	public void StartBoomerang()
	{
	}

	[Token(Token = "0x6000926")]
	[Address(RVA = "0x3F2B94", Offset = "0x3F2B94", VA = "0x3F2B94", Slot = "59")]
	public override void EnableWallDefent()
	{
	}

	[Token(Token = "0x6000927")]
	[Address(RVA = "0x3F2C68", Offset = "0x3F2C68", VA = "0x3F2C68", Slot = "60")]
	public override void DisableWallDefent()
	{
	}
}
