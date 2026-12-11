using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000468")]
public class LaserCannon : Weapon
{
	[Token(Token = "0x4001DE5")]
	[FieldOffset(Offset = "0x104")]
	protected float flySpeed;

	[Token(Token = "0x4001DE6")]
	[FieldOffset(Offset = "0x0")]
	protected static float sbulletCount;

	[Token(Token = "0x4001DE7")]
	[FieldOffset(Offset = "0x108")]
	private GameObject laserObj;

	[Token(Token = "0x4001DE8")]
	[FieldOffset(Offset = "0x10C")]
	protected Vector3 laserStartScale;

	[Token(Token = "0x4001DE9")]
	[FieldOffset(Offset = "0x118")]
	protected float lastLaserHitInitiatTime;

	[Token(Token = "0x4001DEA")]
	[FieldOffset(Offset = "0x11C")]
	protected float startFireTime;

	[Token(Token = "0x4001DEB")]
	[FieldOffset(Offset = "0x120")]
	protected float chargeEnegy;

	[Token(Token = "0x4001DEC")]
	[FieldOffset(Offset = "0x124")]
	protected bool overHeat;

	[Token(Token = "0x4001DED")]
	[FieldOffset(Offset = "0x128")]
	protected GameObject chargeObj;

	[Token(Token = "0x4001DEE")]
	[FieldOffset(Offset = "0x12C")]
	protected float lastChargeTime;

	[Token(Token = "0x1700028B")]
	public bool IsOverHeat
	{
		[Token(Token = "0x6001DE7")]
		[Address(RVA = "0x1FD9E4", Offset = "0x1FD9E4", VA = "0x1FD9E4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001DE6")]
	[Address(RVA = "0x1FD9D0", Offset = "0x1FD9D0", VA = "0x1FD9D0")]
	public LaserCannon()
	{
	}

	[Token(Token = "0x6001DE8")]
	[Address(RVA = "0x1FD9EC", Offset = "0x1FD9EC", VA = "0x1FD9EC")]
	public float GetChargeEnegy()
	{
		return default;
	}

	[Token(Token = "0x6001DE9")]
	[Address(RVA = "0x1FD9F4", Offset = "0x1FD9F4", VA = "0x1FD9F4", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001DEA")]
	[Address(RVA = "0x1FDD34", Offset = "0x1FDD34", VA = "0x1FDD34", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001DEB")]
	[Address(RVA = "0x1FDDAC", Offset = "0x1FDDAC", VA = "0x1FDDAC", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001DEC")]
	[Address(RVA = "0x1FDE04", Offset = "0x1FDE04", VA = "0x1FDE04", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001DED")]
	[Address(RVA = "0x1FDE60", Offset = "0x1FDE60", VA = "0x1FDE60", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001DEE")]
	[Address(RVA = "0x1FDEBC", Offset = "0x1FDEBC", VA = "0x1FDEBC")]
	public void SetShootTimeNow()
	{
	}

	[Token(Token = "0x6001DEF")]
	[Address(RVA = "0x1FDEE8", Offset = "0x1FDEE8", VA = "0x1FDEE8", Slot = "27")]
	public override bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x6001DF0")]
	[Address(RVA = "0x1FE25C", Offset = "0x1FE25C", VA = "0x1FE25C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001DF1")]
	[Address(RVA = "0x1FFB0C", Offset = "0x1FFB0C", VA = "0x1FFB0C", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001DF2")]
	[Address(RVA = "0x200218", Offset = "0x200218", VA = "0x200218")]
	public void EnableChargeEffect(bool enable)
	{
	}

	[Token(Token = "0x6001DF3")]
	[Address(RVA = "0x2002DC", Offset = "0x2002DC", VA = "0x2002DC", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001DF4")]
	[Address(RVA = "0x1FE144", Offset = "0x1FE144", VA = "0x1FE144")]
	public void Charge()
	{
	}

	[Token(Token = "0x6001DF5")]
	[Address(RVA = "0x200C70", Offset = "0x200C70", VA = "0x200C70", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001DF6")]
	[Address(RVA = "0x200E5C", Offset = "0x200E5C", VA = "0x200E5C", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001DF7")]
	[Address(RVA = "0x200E64", Offset = "0x200E64", VA = "0x200E64", Slot = "28")]
	public override void GunOff()
	{
	}
}
