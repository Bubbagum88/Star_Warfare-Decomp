using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200047B")]
public class SnowGun : Weapon
{
	[Token(Token = "0x4001E76")]
	[FieldOffset(Offset = "0x104")]
	protected float flySpeed;

	[Token(Token = "0x4001E77")]
	[FieldOffset(Offset = "0x0")]
	protected static float sbulletCount;

	[Token(Token = "0x4001E78")]
	[FieldOffset(Offset = "0x108")]
	private GameObject laserObj;

	[Token(Token = "0x4001E79")]
	[FieldOffset(Offset = "0x10C")]
	protected Vector3 laserStartScale;

	[Token(Token = "0x4001E7A")]
	[FieldOffset(Offset = "0x118")]
	protected float lastLaserHitInitiatTime;

	[Token(Token = "0x4001E7B")]
	[FieldOffset(Offset = "0x11C")]
	protected float startFireTime;

	[Token(Token = "0x4001E7C")]
	[FieldOffset(Offset = "0x120")]
	protected float chargeEnegy;

	[Token(Token = "0x4001E7D")]
	[FieldOffset(Offset = "0x124")]
	protected bool overHeat;

	[Token(Token = "0x4001E7E")]
	[FieldOffset(Offset = "0x128")]
	protected GameObject chargeObj;

	[Token(Token = "0x4001E7F")]
	[FieldOffset(Offset = "0x12C")]
	protected float lastChargeTime;

	[Token(Token = "0x17000292")]
	public bool IsOverHeat
	{
		[Token(Token = "0x6001EBA")]
		[Address(RVA = "0x1DA974", Offset = "0x1DA974", VA = "0x1DA974")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001EB9")]
	[Address(RVA = "0x1DA960", Offset = "0x1DA960", VA = "0x1DA960")]
	public SnowGun()
	{
	}

	[Token(Token = "0x6001EBB")]
	[Address(RVA = "0x1DA97C", Offset = "0x1DA97C", VA = "0x1DA97C")]
	public float GetChargeEnegy()
	{
		return default;
	}

	[Token(Token = "0x6001EBC")]
	[Address(RVA = "0x1DA984", Offset = "0x1DA984", VA = "0x1DA984", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x6001EBD")]
	[Address(RVA = "0x1DACB8", Offset = "0x1DACB8", VA = "0x1DACB8", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x6001EBE")]
	[Address(RVA = "0x1DAD30", Offset = "0x1DAD30", VA = "0x1DAD30", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x6001EBF")]
	[Address(RVA = "0x1DAD88", Offset = "0x1DAD88", VA = "0x1DAD88", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x6001EC0")]
	[Address(RVA = "0x1DADE4", Offset = "0x1DADE4", VA = "0x1DADE4", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x6001EC1")]
	[Address(RVA = "0x1DAE40", Offset = "0x1DAE40", VA = "0x1DAE40")]
	public void SetShootTimeNow()
	{
	}

	[Token(Token = "0x6001EC2")]
	[Address(RVA = "0x1DAE6C", Offset = "0x1DAE6C", VA = "0x1DAE6C", Slot = "27")]
	public override bool CoolDown()
	{
		return default;
	}

	[Token(Token = "0x6001EC3")]
	[Address(RVA = "0x1DAEC8", Offset = "0x1DAEC8", VA = "0x1DAEC8", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6001EC4")]
	[Address(RVA = "0x1DC48C", Offset = "0x1DC48C", VA = "0x1DC48C", Slot = "26")]
	public override void CreateTrajectory()
	{
	}

	[Token(Token = "0x6001EC5")]
	[Address(RVA = "0x1DCA9C", Offset = "0x1DCA9C", VA = "0x1DCA9C")]
	public void EnableChargeEffect(bool enable)
	{
	}

	[Token(Token = "0x6001EC6")]
	[Address(RVA = "0x1DCB60", Offset = "0x1DCB60", VA = "0x1DCB60", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x6001EC7")]
	[Address(RVA = "0x1DD3D4", Offset = "0x1DD3D4", VA = "0x1DD3D4")]
	public void Charge()
	{
	}

	[Token(Token = "0x6001EC8")]
	[Address(RVA = "0x1DD4EC", Offset = "0x1DD4EC", VA = "0x1DD4EC", Slot = "5")]
	public override void StopFire()
	{
	}

	[Token(Token = "0x6001EC9")]
	[Address(RVA = "0x1DD6D8", Offset = "0x1DD6D8", VA = "0x1DD6D8", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x6001ECA")]
	[Address(RVA = "0x1DD6E0", Offset = "0x1DD6E0", VA = "0x1DD6E0", Slot = "28")]
	public override void GunOff()
	{
	}
}
