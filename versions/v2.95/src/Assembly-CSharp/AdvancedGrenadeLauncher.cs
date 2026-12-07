using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AdvancedGrenadeLauncher : Weapon
{
	[Token(Token = "0x0")]
	protected const float shootLastingTime = 0.5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected float rocketFlySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static int sbulletCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected float poisonZoneInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected float poisonZoneTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected Timer poisonZoneTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected float trackRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x118")]
	protected float trackSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11C")]
	protected int trackChance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x120")]
	protected byte trackID;

	[Token(Token = "0x0")]
	protected int poisonZoneDamage
	{
		[Token(Token = "0x1D14")]
		[Address(RVA = "0x9E738", Offset = "0x9E738", VA = "0xA2738")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public override int BulletCount
	{
		[Token(Token = "0x1D19")]
		[Address(RVA = "0x9E878", Offset = "0x9E878", VA = "0xA2878", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D1A")]
		[Address(RVA = "0x9E87C", Offset = "0x9E87C", VA = "0xA287C", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1D13")]
	[Address(RVA = "0x9E68C", Offset = "0x9E68C", VA = "0xA268C")]
	public AdvancedGrenadeLauncher()
	{
	}

	[Token(Token = "0x1D15")]
	[Address(RVA = "0x9E7F0", Offset = "0x9E7F0", VA = "0xA27F0", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D16")]
	[Address(RVA = "0x9E7F4", Offset = "0x9E7F4", VA = "0xA27F4", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D17")]
	[Address(RVA = "0x9E834", Offset = "0x9E834", VA = "0xA2834", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D18")]
	[Address(RVA = "0x9E874", Offset = "0x9E874", VA = "0xA2874", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1D1B")]
	[Address(RVA = "0x9E8C4", Offset = "0x9E8C4", VA = "0xA28C4", Slot = "23")]
	public override void GunOn()
	{
	}

	[Token(Token = "0x1D1C")]
	[Address(RVA = "0x9E8E0", Offset = "0x9E8E0", VA = "0xA28E0", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D1D")]
	[Address(RVA = "0x9E8E8", Offset = "0x9E8E8", VA = "0xA28E8", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D1E")]
	[Address(RVA = "0x9E934", Offset = "0x9E934", VA = "0xA2934", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D1F")]
	[Address(RVA = "0x9E974", Offset = "0x9E974", VA = "0xA2974", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1D20")]
	[Address(RVA = "0x9F550", Offset = "0x9F550", VA = "0xA3550")]
	private void CreateNormalGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x1D21")]
	[Address(RVA = "0x9F1F4", Offset = "0x9F1F4", VA = "0xA31F4")]
	private void CreateTrackingGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x1D22")]
	[Address(RVA = "0x9EE94", Offset = "0x9EE94", VA = "0xA2E94")]
	private void CreateTrackingPoisonGrenade(Vector3 dir)
	{
	}

	[Token(Token = "0x1D23")]
	[Address(RVA = "0x9F814", Offset = "0x9F814", VA = "0xA3814", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D24")]
	[Address(RVA = "0x9EE10", Offset = "0x9EE10", VA = "0xA2E10")]
	protected void PlayGunAnimation(string name, WrapMode mode)
	{
	}
}
