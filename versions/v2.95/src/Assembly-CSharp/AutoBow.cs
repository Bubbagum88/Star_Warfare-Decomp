using Il2CppDummyDll;

[Token(Token = "0x0")]
public class AutoBow : Weapon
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
	public override int BulletCount
	{
		[Token(Token = "0x1D91")]
		[Address(RVA = "0xAC8F0", Offset = "0xAC8F0", VA = "0xB08F0", Slot = "29")]
		get
		{
			return default;
		}
		[Token(Token = "0x1D92")]
		[Address(RVA = "0xAC934", Offset = "0xAC934", VA = "0xB0934", Slot = "30")]
		set
		{
		}
	}

	[Token(Token = "0x1D8C")]
	[Address(RVA = "0xAC83C", Offset = "0xAC83C", VA = "0xB083C")]
	public AutoBow()
	{
	}

	[Token(Token = "0x1D8D")]
	[Address(RVA = "0xAC868", Offset = "0xAC868", VA = "0xB0868", Slot = "6")]
	public override WeaponType GetWeaponType()
	{
		return default;
	}

	[Token(Token = "0x1D8E")]
	[Address(RVA = "0xAC86C", Offset = "0xAC86C", VA = "0xB086C", Slot = "8")]
	public override string GetAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x1D8F")]
	[Address(RVA = "0xAC8AC", Offset = "0xAC8AC", VA = "0xB08AC", Slot = "9")]
	public override string GetAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x1D90")]
	[Address(RVA = "0xAC8EC", Offset = "0xAC8EC", VA = "0xB08EC", Slot = "7")]
	public override bool IsTypeOfLoopShootingWeapon()
	{
		return default;
	}

	[Token(Token = "0x1D93")]
	[Address(RVA = "0xAC97C", Offset = "0xAC97C", VA = "0xB097C", Slot = "12")]
	public override void Init(Player player)
	{
	}

	[Token(Token = "0x1D94")]
	[Address(RVA = "0xACB04", Offset = "0xACB04", VA = "0xB0B04", Slot = "13")]
	public override void DamageBoothByArmor()
	{
	}

	[Token(Token = "0x1D95")]
	[Address(RVA = "0xACB50", Offset = "0xACB50", VA = "0xB0B50", Slot = "16")]
	public override float GetDamageAfterBoothByArmor(PlayerSkill skill)
	{
		return default;
	}

	[Token(Token = "0x1D96")]
	[Address(RVA = "0xACB90", Offset = "0xACB90", VA = "0xB0B90", Slot = "17")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x1D97")]
	[Address(RVA = "0xAD81C", Offset = "0xAD81C", VA = "0xB181C")]
	public Enemy GetAimEnemy()
	{
		return null;
	}

	[Token(Token = "0x1D98")]
	[Address(RVA = "0xAD4D4", Offset = "0xAD4D4", VA = "0xB14D4")]
	public Player GetAimPlayer()
	{
		return null;
	}

	[Token(Token = "0x1D99")]
	[Address(RVA = "0xAD980", Offset = "0xAD980", VA = "0xB1980", Slot = "4")]
	public override void Attack(float deltaTime)
	{
	}

	[Token(Token = "0x1D9A")]
	[Address(RVA = "0xAD9A0", Offset = "0xAD9A0", VA = "0xB19A0", Slot = "5")]
	public override void StopFire()
	{
	}
}
