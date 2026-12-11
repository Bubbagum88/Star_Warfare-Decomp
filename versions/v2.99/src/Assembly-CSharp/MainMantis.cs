using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200016B")]
public class MainMantis : CoopMantis
{
	[Token(Token = "0x400096C")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SEE_PLAYER_STATE;

	[Token(Token = "0x400096D")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState INIT_START_FLY_STATE;

	[Token(Token = "0x400096E")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState INIT_FLY_START_DIVE_STATE;

	[Token(Token = "0x400096F")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState INIT_FLY_DIVE_STATE;

	[Token(Token = "0x4000970")]
	[FieldOffset(Offset = "0x3D0")]
	protected float mLastDoubleSingleTime;

	[Token(Token = "0x4000971")]
	[FieldOffset(Offset = "0x3D4")]
	protected int hitTimesForAssist;

	[Token(Token = "0x4000972")]
	[FieldOffset(Offset = "0x3D8")]
	protected int hitTimesForCoop;

	[Token(Token = "0x4000973")]
	[FieldOffset(Offset = "0x3DC")]
	protected int hitTimesForCure;

	[Token(Token = "0x4000974")]
	[FieldOffset(Offset = "0x3E0")]
	protected int mCoopProbability1;

	[Token(Token = "0x4000975")]
	[FieldOffset(Offset = "0x3E4")]
	protected int mCoopProbability2;

	[Token(Token = "0x4000976")]
	[FieldOffset(Offset = "0x3E8")]
	protected int mCoopProbability3;

	[Token(Token = "0x4000977")]
	[FieldOffset(Offset = "0x3EC")]
	protected GameObject wallDefentObject;

	[Token(Token = "0x6000AD6")]
	[Address(RVA = "0x275DD4", Offset = "0x275DD4", VA = "0x275DD4")]
	public MainMantis()
	{
	}

	[Token(Token = "0x6000AD7")]
	[Address(RVA = "0x275EC4", Offset = "0x275EC4", VA = "0x275EC4", Slot = "55")]
	public override void SetDoubleSingleTimeNow()
	{
	}

	[Token(Token = "0x6000AD8")]
	[Address(RVA = "0x275EE4", Offset = "0x275EE4", VA = "0x275EE4", Slot = "56")]
	public override float GetDoubleSingleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000AD9")]
	[Address(RVA = "0x275F10", Offset = "0x275F10", VA = "0x275F10", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000ADA")]
	[Address(RVA = "0x275F38", Offset = "0x275F38", VA = "0x275F38", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000ADB")]
	[Address(RVA = "0x27607C", Offset = "0x27607C", VA = "0x27607C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000ADC")]
	[Address(RVA = "0x2762B0", Offset = "0x2762B0", VA = "0x2762B0")]
	public bool AreBothDead()
	{
		return default;
	}

	[Token(Token = "0x6000ADD")]
	[Address(RVA = "0x2763D0", Offset = "0x2763D0", VA = "0x2763D0", Slot = "57")]
	public override void AddCashAndExp()
	{
	}

	[Token(Token = "0x6000ADE")]
	[Address(RVA = "0x2763D8", Offset = "0x2763D8", VA = "0x2763D8", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000ADF")]
	[Address(RVA = "0x276454", Offset = "0x276454", VA = "0x276454")]
	public void DecideCoopJoinPoint()
	{
	}

	[Token(Token = "0x6000AE0")]
	[Address(RVA = "0x276604", Offset = "0x276604", VA = "0x276604")]
	public void DecideCoopStartPoint()
	{
	}

	[Token(Token = "0x6000AE1")]
	[Address(RVA = "0x276894", Offset = "0x276894", VA = "0x276894")]
	public void DecideCoopAttack()
	{
	}

	[Token(Token = "0x6000AE2")]
	[Address(RVA = "0x2770FC", Offset = "0x2770FC", VA = "0x2770FC", Slot = "53")]
	protected override void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0x6000AE3")]
	[Address(RVA = "0x2772B4", Offset = "0x2772B4", VA = "0x2772B4", Slot = "58")]
	public override void CoopFlyIdle()
	{
	}

	[Token(Token = "0x6000AE4")]
	[Address(RVA = "0x27609C", Offset = "0x27609C", VA = "0x27609C")]
	public void CreateWallDefent()
	{
	}

	[Token(Token = "0x6000AE5")]
	[Address(RVA = "0x277E10", Offset = "0x277E10", VA = "0x277E10", Slot = "59")]
	public override void EnableWallDefent()
	{
	}

	[Token(Token = "0x6000AE6")]
	[Address(RVA = "0x277EEC", Offset = "0x277EEC", VA = "0x277EEC", Slot = "60")]
	public override void DisableWallDefent()
	{
	}
}
