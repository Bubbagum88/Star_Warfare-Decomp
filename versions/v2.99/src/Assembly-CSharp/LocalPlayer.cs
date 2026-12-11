using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000CF")]
public class LocalPlayer : Player
{
	[Token(Token = "0x40004CA")]
	[FieldOffset(Offset = "0x154")]
	protected Timer sendingTimer;

	[Token(Token = "0x40004CB")]
	[FieldOffset(Offset = "0x158")]
	protected Timer sendingShootDirTimer;

	[Token(Token = "0x40004CC")]
	[FieldOffset(Offset = "0x15C")]
	protected Timer sendingVerifyTimer;

	[Token(Token = "0x40004CD")]
	[FieldOffset(Offset = "0x160")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x40004CE")]
	[FieldOffset(Offset = "0x164")]
	protected NetworkTransform lastTrans;

	[Token(Token = "0x40004CF")]
	[FieldOffset(Offset = "0x168")]
	protected WeaponType lastWT;

	[Token(Token = "0x40004D0")]
	[FieldOffset(Offset = "0x16C")]
	protected Timer hpRecoveryTimer;

	[Token(Token = "0x40004D1")]
	[FieldOffset(Offset = "0x170")]
	protected Timer uploadScoreTimer;

	[Token(Token = "0x40004D2")]
	[FieldOffset(Offset = "0x174")]
	protected Timer attackShiledTimer;

	[Token(Token = "0x40004D3")]
	[FieldOffset(Offset = "0x178")]
	protected Enemy mAimEnemy;

	[Token(Token = "0x40004D4")]
	[FieldOffset(Offset = "0x17C")]
	protected RemotePlayer mAimPlayer;

	[Token(Token = "0x6000521")]
	[Address(RVA = "0x20B430", Offset = "0x20B430", VA = "0x20B430")]
	public LocalPlayer()
	{
	}

	[Token(Token = "0x6000522")]
	[Address(RVA = "0x20B63C", Offset = "0x20B63C", VA = "0x20B63C", Slot = "6")]
	public override void Init()
	{
	}

	[Token(Token = "0x6000523")]
	[Address(RVA = "0x20BD0C", Offset = "0x20BD0C", VA = "0x20BD0C", Slot = "8")]
	public override void PowerUp(bool enable, int initialSkillIndex)
	{
	}

	[Token(Token = "0x6000524")]
	[Address(RVA = "0x20D904", Offset = "0x20D904", VA = "0x20D904", Slot = "15")]
	public override void ChangeWeaponInBag(int bagIndex)
	{
	}

	[Token(Token = "0x6000525")]
	[Address(RVA = "0x20DAAC", Offset = "0x20DAAC", VA = "0x20DAAC")]
	protected void CheckAttackShiled()
	{
	}

	[Token(Token = "0x6000526")]
	[Address(RVA = "0x20E2E0", Offset = "0x20E2E0", VA = "0x20E2E0", Slot = "7")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6000527")]
	[Address(RVA = "0x211E60", Offset = "0x211E60", VA = "0x211E60")]
	public void CheckHPRecovery()
	{
	}

	[Token(Token = "0x6000528")]
	[Address(RVA = "0x1EC9C4", Offset = "0x1EC9C4", VA = "0x1EC9C4")]
	public void RecoveHP(float recoveryRate)
	{
	}

	[Token(Token = "0x6000529")]
	[Address(RVA = "0x20EB5C", Offset = "0x20EB5C", VA = "0x20EB5C")]
	public void SendVerifyData()
	{
	}

	[Token(Token = "0x600052A")]
	[Address(RVA = "0x20E76C", Offset = "0x20E76C", VA = "0x20E76C")]
	public void SendInput()
	{
	}

	[Token(Token = "0x600052B")]
	[Address(RVA = "0x211B74", Offset = "0x211B74", VA = "0x211B74")]
	public void SendTransform()
	{
	}

	[Token(Token = "0x600052C")]
	[Address(RVA = "0x212058", Offset = "0x212058", VA = "0x212058")]
	public void SendShootDir()
	{
	}

	[Token(Token = "0x600052D")]
	[Address(RVA = "0x2121F8", Offset = "0x2121F8", VA = "0x2121F8", Slot = "10")]
	public override void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x600052E")]
	[Address(RVA = "0x212200", Offset = "0x212200", VA = "0x212200", Slot = "4")]
	public override bool IsLocal()
	{
		return default;
	}

	[Token(Token = "0x600052F")]
	[Address(RVA = "0x212208", Offset = "0x212208", VA = "0x212208", Slot = "19")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000530")]
	[Address(RVA = "0x2123B8", Offset = "0x2123B8", VA = "0x2123B8", Slot = "16")]
	public override bool CheckLose()
	{
		return default;
	}

	[Token(Token = "0x6000531")]
	[Address(RVA = "0x2123E0", Offset = "0x2123E0", VA = "0x2123E0", Slot = "14")]
	public override bool StartWaitRebirth()
	{
		return default;
	}

	[Token(Token = "0x6000532")]
	[Address(RVA = "0x212488", Offset = "0x212488", VA = "0x212488", Slot = "17")]
	public override bool DeadAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x6000533")]
	[Address(RVA = "0x2124B0", Offset = "0x2124B0", VA = "0x2124B0", Slot = "18")]
	public override bool WinAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x6000534")]
	[Address(RVA = "0x2124D8", Offset = "0x2124D8", VA = "0x2124D8")]
	public void SendRebirthRequest()
	{
	}

	[Token(Token = "0x6000535")]
	[Address(RVA = "0x20C098", Offset = "0x20C098", VA = "0x20C098")]
	private void ImpactWave()
	{
	}

	[Token(Token = "0x6000536")]
	[Address(RVA = "0x20CAAC", Offset = "0x20CAAC", VA = "0x20CAAC")]
	private void TrackWave()
	{
	}

	[Token(Token = "0x6000537")]
	[Address(RVA = "0x21308C", Offset = "0x21308C", VA = "0x21308C")]
	public void SetAimEnemy(Enemy enemy)
	{
	}

	[Token(Token = "0x6000538")]
	[Address(RVA = "0x213094", Offset = "0x213094", VA = "0x213094")]
	public void SetAimPlayer(RemotePlayer rPlayer)
	{
	}

	[Token(Token = "0x6000539")]
	[Address(RVA = "0x20D3C0", Offset = "0x20D3C0", VA = "0x20D3C0")]
	private void GravityForce()
	{
	}
}
