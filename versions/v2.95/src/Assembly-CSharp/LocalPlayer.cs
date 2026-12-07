using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class LocalPlayer : Player
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x158")]
	protected Timer sendingTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15C")]
	protected Timer sendingShootDirTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x160")]
	protected Timer sendingVerifyTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x164")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x168")]
	protected NetworkTransform lastTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x16C")]
	protected WeaponType lastWT;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x170")]
	protected Timer hpRecoveryTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x174")]
	protected Timer uploadScoreTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x178")]
	protected Timer attackShiledTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x17C")]
	protected Enemy mAimEnemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x180")]
	protected RemotePlayer mAimPlayer;

	[Token(Token = "0x486")]
	[Address(RVA = "0x66C78", Offset = "0x66C78", VA = "0x6AC78")]
	public LocalPlayer()
	{
	}

	[Token(Token = "0x487")]
	[Address(RVA = "0x671EC", Offset = "0x671EC", VA = "0x6B1EC", Slot = "6")]
	public override void Init()
	{
	}

	[Token(Token = "0x488")]
	[Address(RVA = "0x6A0B8", Offset = "0x6A0B8", VA = "0x6E0B8", Slot = "8")]
	public override void PowerUp(bool enable, int initialSkillIndex)
	{
	}

	[Token(Token = "0x489")]
	[Address(RVA = "0x6B600", Offset = "0x6B600", VA = "0x6F600", Slot = "15")]
	public override void ChangeWeaponInBag(int bagIndex)
	{
	}

	[Token(Token = "0x48A")]
	[Address(RVA = "0x6B738", Offset = "0x6B738", VA = "0x6F738")]
	protected void CheckAttackShiled()
	{
	}

	[Token(Token = "0x48B")]
	[Address(RVA = "0x6BF88", Offset = "0x6BF88", VA = "0x6FF88", Slot = "7")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x48C")]
	[Address(RVA = "0x6EF0C", Offset = "0x6EF0C", VA = "0x72F0C")]
	public void CheckHPRecovery()
	{
	}

	[Token(Token = "0x48D")]
	[Address(RVA = "0x6A594", Offset = "0x6A594", VA = "0x6E594")]
	public void RecoveHP(float recoveryRate)
	{
	}

	[Token(Token = "0x48E")]
	[Address(RVA = "0x6C7AC", Offset = "0x6C7AC", VA = "0x707AC")]
	public void SendVerifyData()
	{
	}

	[Token(Token = "0x48F")]
	[Address(RVA = "0x6C5EC", Offset = "0x6C5EC", VA = "0x705EC")]
	public void SendInput()
	{
	}

	[Token(Token = "0x490")]
	[Address(RVA = "0x6ED90", Offset = "0x6ED90", VA = "0x72D90")]
	public void SendTransform()
	{
	}

	[Token(Token = "0x491")]
	[Address(RVA = "0x6F248", Offset = "0x6F248", VA = "0x73248")]
	public void SendShootDir()
	{
	}

	[Token(Token = "0x492")]
	[Address(RVA = "0x6F36C", Offset = "0x6F36C", VA = "0x7336C", Slot = "10")]
	public override void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x493")]
	[Address(RVA = "0x6F3F0", Offset = "0x6F3F0", VA = "0x733F0", Slot = "4")]
	public override bool IsLocal()
	{
		return default;
	}

	[Token(Token = "0x494")]
	[Address(RVA = "0x6F3F4", Offset = "0x6F3F4", VA = "0x733F4", Slot = "19")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x495")]
	[Address(RVA = "0x6F7BC", Offset = "0x6F7BC", VA = "0x737BC", Slot = "16")]
	public override bool CheckLose()
	{
		return default;
	}

	[Token(Token = "0x496")]
	[Address(RVA = "0x6F7D8", Offset = "0x6F7D8", VA = "0x737D8", Slot = "14")]
	public override bool StartWaitRebirth()
	{
		return default;
	}

	[Token(Token = "0x497")]
	[Address(RVA = "0x6F840", Offset = "0x6F840", VA = "0x73840", Slot = "17")]
	public override bool DeadAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x498")]
	[Address(RVA = "0x6F85C", Offset = "0x6F85C", VA = "0x7385C", Slot = "18")]
	public override bool WinAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x499")]
	[Address(RVA = "0x6F878", Offset = "0x6F878", VA = "0x73878")]
	public void SendRebirthRequest()
	{
	}

	[Token(Token = "0x49A")]
	[Address(RVA = "0x6A690", Offset = "0x6A690", VA = "0x6E690")]
	private void ImpactWave()
	{
	}

	[Token(Token = "0x49B")]
	[Address(RVA = "0x6AD1C", Offset = "0x6AD1C", VA = "0x6ED1C")]
	private void TrackWave()
	{
	}

	[Token(Token = "0x49C")]
	[Address(RVA = "0x70358", Offset = "0x70358", VA = "0x74358")]
	public void SetAimEnemy(Enemy enemy)
	{
	}

	[Token(Token = "0x49D")]
	[Address(RVA = "0x70360", Offset = "0x70360", VA = "0x74360")]
	public void SetAimPlayer(RemotePlayer rPlayer)
	{
	}

	[Token(Token = "0x49E")]
	[Address(RVA = "0x6B2E4", Offset = "0x6B2E4", VA = "0x6F2E4")]
	private void GravityForce()
	{
	}
}
