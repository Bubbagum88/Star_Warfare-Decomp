using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class RemotePlayer : Player
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x158")]
	protected NetworkTransformInterpolation interpolation;

	[Token(Token = "0x577")]
	[Address(RVA = "0x7A7CC", Offset = "0x7A7CC", VA = "0x7E7CC")]
	public RemotePlayer()
	{
	}

	[Token(Token = "0x578")]
	[Address(RVA = "0x7A888", Offset = "0x7A888", VA = "0x7E888")]
	public UserState GetUserState()
	{
		return null;
	}

	[Token(Token = "0x579")]
	[Address(RVA = "0x79B60", Offset = "0x79B60", VA = "0x7DB60")]
	public NetworkTransformInterpolation GetInterpolation()
	{
		return null;
	}

	[Token(Token = "0x57A")]
	[Address(RVA = "0x7A88C", Offset = "0x7A88C", VA = "0x7E88C")]
	public void UpdateTransform(Vector3 pos, float eulerAnglesY, int timeStamp, Transform transform)
	{
	}

	[Token(Token = "0x57B")]
	[Address(RVA = "0x7A960", Offset = "0x7A960", VA = "0x7E960", Slot = "7")]
	public override void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x57C")]
	[Address(RVA = "0x7A9EC", Offset = "0x7A9EC", VA = "0x7E9EC")]
	public void CreateUserState(byte[] weaponIDs, byte[] armorIDs)
	{
	}

	[Token(Token = "0x57D")]
	[Address(RVA = "0x7AB60", Offset = "0x7AB60", VA = "0x7EB60", Slot = "6")]
	public override void Init()
	{
	}

	[Token(Token = "0x57E")]
	[Address(RVA = "0x7AE58", Offset = "0x7AE58", VA = "0x7EE58", Slot = "15")]
	public override void ChangeWeaponInBag(int bagIndex)
	{
	}
}
