using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000D9")]
public class RemotePlayer : Player
{
	[Token(Token = "0x400057E")]
	[FieldOffset(Offset = "0x154")]
	protected NetworkTransformInterpolation interpolation;

	[Token(Token = "0x6000612")]
	[Address(RVA = "0x395804", Offset = "0x395804", VA = "0x395804")]
	public RemotePlayer()
	{
	}

	[Token(Token = "0x6000613")]
	[Address(RVA = "0x3958D4", Offset = "0x3958D4", VA = "0x3958D4")]
	public UserState GetUserState()
	{
		return null;
	}

	[Token(Token = "0x6000614")]
	[Address(RVA = "0x3958DC", Offset = "0x3958DC", VA = "0x3958DC")]
	public NetworkTransformInterpolation GetInterpolation()
	{
		return null;
	}

	[Token(Token = "0x6000615")]
	[Address(RVA = "0x3958E4", Offset = "0x3958E4", VA = "0x3958E4")]
	public void UpdateTransform(Vector3 pos, float eulerAnglesY, int timeStamp, Transform transform)
	{
	}

	[Token(Token = "0x6000616")]
	[Address(RVA = "0x395A78", Offset = "0x395A78", VA = "0x395A78", Slot = "7")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6000617")]
	[Address(RVA = "0x395C0C", Offset = "0x395C0C", VA = "0x395C0C")]
	public void CreateUserState(byte[] weaponIDs, byte[] armorIDs)
	{
	}

	[Token(Token = "0x6000618")]
	[Address(RVA = "0x395E64", Offset = "0x395E64", VA = "0x395E64", Slot = "6")]
	public override void Init()
	{
	}

	[Token(Token = "0x6000619")]
	[Address(RVA = "0x3962C8", Offset = "0x3962C8", VA = "0x3962C8", Slot = "15")]
	public override void ChangeWeaponInBag(int bagIndex)
	{
	}
}
