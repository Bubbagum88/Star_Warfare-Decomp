using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class LaserCannon : Weapon
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static float sbulletCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	private GameObject laserObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected Vector3 laserStartScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected float lastLaserHitInitiatTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected float startFireTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x120")]
	protected float chargeEnegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x124")]
	protected bool overHeat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x128")]
	protected GameObject chargeObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x12C")]
	protected float lastChargeTime;

	[Token(Token = "0x0")]
	public bool IsOverHeat
	{
		[Token(Token = "0x1DFA")]
		[Address(RVA = "0xB7C58", Offset = "0xB7C58", VA = "0xBBC58")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1DF9")]
	[Address(RVA = "0xB7C48", Offset = "0xB7C48", VA = "0xBBC48")]
	public LaserCannon()
	{
	}

	[Token(Token = "0x1DFB")]
	[Address(RVA = "0x8EE60", Offset = "0x8EE60", VA = "0x92E60")]
	public float GetChargeEnegy()
	{
		return default;
	}

	[Token(Token = "0x1DFC")]
	[Address(RVA = "0xB7C60", Offset = "0xB7C60", VA = "0xBBC60", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1DFD")]
	[Address(RVA = "0xB7DEC", Offset = "0xB7DEC", VA = "0xBBDEC", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1DFE")]
	[Address(RVA = "0xB7E38", Offset = "0xB7E38", VA = "0xBBE38", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1DFF")]
	[Address(RVA = "0xB7E78", Offset = "0xB7E78", VA = "0xBBE78", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1E00")]
	[Address(RVA = "0xB7EB8", Offset = "0xB7EB8", VA = "0xBBEB8", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1E01")]
	[Address(RVA = "0xB7EF8", Offset = "0xB7EF8", VA = "0xBBEF8")]
	public void SetShootTimeNow()
	{
	}

	[Token(Token = "0x1E02")]
	[Address(RVA = "0xB7F14", Offset = "0xB7F14", VA = "0xBBF14", Slot = "27")]
	public override bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x1E03")]
	[Address(RVA = "0xB8130", Offset = "0xB8130", VA = "0xBC130", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1E04")]
	[Address(RVA = "0xB8F50", Offset = "0xB8F50", VA = "0xBCF50", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1E05")]
	[Address(RVA = "0xB9348", Offset = "0xB9348", VA = "0xBD348")]
	public void EnableChargeEffect(bool enable)
	{
	}

	[Token(Token = "0x1E06")]
	[Address(RVA = "0xB9380", Offset = "0xB9380", VA = "0xBD380", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1E07")]
	[Address(RVA = "0xB80A8", Offset = "0xB80A8", VA = "0xBC0A8")]
	public void Charge()
	{
	}

	[Token(Token = "0x1E08")]
	[Address(RVA = "0xB9964", Offset = "0xB9964", VA = "0xBD964", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1E09")]
	[Address(RVA = "0xB9A30", Offset = "0xB9A30", VA = "0xBDA30", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1E0A")]
	[Address(RVA = "0xB9A34", Offset = "0xB9A34", VA = "0xBDA34", Slot = "28")]
	public override void GunOff()
	{
	}
}
