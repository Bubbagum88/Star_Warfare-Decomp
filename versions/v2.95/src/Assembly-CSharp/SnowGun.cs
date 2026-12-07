using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SnowGun : Weapon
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
		[Token(Token = "0x1ED1")]
		[Address(RVA = "0xD22F0", Offset = "0xD22F0", VA = "0xD62F0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1ED0")]
	[Address(RVA = "0xD22E0", Offset = "0xD22E0", VA = "0xD62E0")]
	public SnowGun()
	{
	}

	[Token(Token = "0x1ED2")]
	[Address(RVA = "0xD22F8", Offset = "0xD22F8", VA = "0xD62F8")]
	public float GetChargeEnegy()
	{
		return default;
	}

	[Token(Token = "0x1ED3")]
	[Address(RVA = "0xD2300", Offset = "0xD2300", VA = "0xD6300", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1ED4")]
	[Address(RVA = "0xD247C", Offset = "0xD247C", VA = "0xD647C", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1ED5")]
	[Address(RVA = "0xD24C4", Offset = "0xD24C4", VA = "0xD64C4", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1ED6")]
	[Address(RVA = "0xD2500", Offset = "0xD2500", VA = "0xD6500", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1ED7")]
	[Address(RVA = "0xD2540", Offset = "0xD2540", VA = "0xD6540", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1ED8")]
	[Address(RVA = "0xD2580", Offset = "0xD2580", VA = "0xD6580")]
	public void SetShootTimeNow()
	{
	}

	[Token(Token = "0x1ED9")]
	[Address(RVA = "0xD259C", Offset = "0xD259C", VA = "0xD659C", Slot = "27")]
	public override bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x1EDA")]
	[Address(RVA = "0xD262C", Offset = "0xD262C", VA = "0xD662C", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1EDB")]
	[Address(RVA = "0xD32E0", Offset = "0xD32E0", VA = "0xD72E0", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x1EDC")]
	[Address(RVA = "0xD3630", Offset = "0xD3630", VA = "0xD7630")]
	public void EnableChargeEffect(bool enable)
	{
	}

	[Token(Token = "0x1EDD")]
	[Address(RVA = "0xD3668", Offset = "0xD3668", VA = "0xD7668", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1EDE")]
	[Address(RVA = "0xD3B60", Offset = "0xD3B60", VA = "0xD7B60")]
	public void Charge()
	{
	}

	[Token(Token = "0x1EDF")]
	[Address(RVA = "0xD3BE8", Offset = "0xD3BE8", VA = "0xD7BE8", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x1EE0")]
	[Address(RVA = "0xD3CB4", Offset = "0xD3CB4", VA = "0xD7CB4", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1EE1")]
	[Address(RVA = "0xD3CB8", Offset = "0xD3CB8", VA = "0xD7CB8", Slot = "28")]
	public override void GunOff()
	{
	}
}
