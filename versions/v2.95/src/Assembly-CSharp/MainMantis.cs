using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MainMantis : CoopMantis
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SEE_PLAYER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState INIT_START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState INIT_FLY_START_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState INIT_FLY_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C8")]
	protected float mLastDoubleSingleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3CC")]
	protected int hitTimesForAssist;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D0")]
	protected int hitTimesForCoop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D4")]
	protected int hitTimesForCure;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D8")]
	protected int mCoopProbability1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3DC")]
	protected int mCoopProbability2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3E0")]
	protected int mCoopProbability3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3E4")]
	protected GameObject wallDefentObject;

	[Token(Token = "0xA3D")]
	[Address(RVA = "0x12309C", Offset = "0x12309C", VA = "0x12709C")]
	public MainMantis()
	{
	}

	[Token(Token = "0xA3F")]
	[Address(RVA = "0x123298", Offset = "0x123298", VA = "0x127298", Slot = "55")]
	public override void SetDoubleSingleTimeNow()
	{
	}

	[Token(Token = "0xA40")]
	[Address(RVA = "0x1232AC", Offset = "0x1232AC", VA = "0x1272AC", Slot = "56")]
	public override float GetDoubleSingleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xA41")]
	[Address(RVA = "0x1232CC", Offset = "0x1232CC", VA = "0x1272CC", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0xA42")]
	[Address(RVA = "0x1232E8", Offset = "0x1232E8", VA = "0x1272E8", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0xA43")]
	[Address(RVA = "0x1233D0", Offset = "0x1233D0", VA = "0x1273D0", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xA44")]
	[Address(RVA = "0x123538", Offset = "0x123538", VA = "0x127538")]
	public bool AreBothDead()
	{
		return default;
	}

	[Token(Token = "0xA45")]
	[Address(RVA = "0x1235D8", Offset = "0x1235D8", VA = "0x1275D8", Slot = "57")]
	public override void AddCashAndExp()
	{
	}

	[Token(Token = "0xA46")]
	[Address(RVA = "0x1235E0", Offset = "0x1235E0", VA = "0x1275E0", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0xA47")]
	[Address(RVA = "0x123624", Offset = "0x123624", VA = "0x127624")]
	public void DecideCoopJoinPoint()
	{
	}

	[Token(Token = "0xA48")]
	[Address(RVA = "0x12370C", Offset = "0x12370C", VA = "0x12770C")]
	public void DecideCoopStartPoint()
	{
	}

	[Token(Token = "0xA49")]
	[Address(RVA = "0x123874", Offset = "0x123874", VA = "0x127874")]
	public void DecideCoopAttack()
	{
	}

	[Token(Token = "0xA4A")]
	[Address(RVA = "0x123DE0", Offset = "0x123DE0", VA = "0x127DE0", Slot = "53")]
	protected override void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0xA4B")]
	[Address(RVA = "0x123F18", Offset = "0x123F18", VA = "0x127F18", Slot = "58")]
	public override void CoopFlyIdle()
	{
	}

	[Token(Token = "0xA4C")]
	[Address(RVA = "0x1233E8", Offset = "0x1233E8", VA = "0x1273E8")]
	public void CreateWallDefent()
	{
	}

	[Token(Token = "0xA4D")]
	[Address(RVA = "0x124630", Offset = "0x124630", VA = "0x128630", Slot = "59")]
	public override void EnableWallDefent()
	{
	}

	[Token(Token = "0xA4E")]
	[Address(RVA = "0x1246A4", Offset = "0x1246A4", VA = "0x1286A4", Slot = "60")]
	public override void DisableWallDefent()
	{
	}
}
