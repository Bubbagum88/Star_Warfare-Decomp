using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIAvatar3D : UI3DFrame
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected Vector3 scale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected float lastMotionTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected Weapon currentWeapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private int[] avatar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected bool enableFly;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected string idleAnimationName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected bool justCreateNewAvatar;

	[Token(Token = "0x1A92")]
	[Address(RVA = "0x271BF0", Offset = "0x271BF0", VA = "0x275BF0")]
	public UIAvatar3D(Rect rect, Vector3 pos, Vector3 scale, Vector3 rotation)
	{
	}

	[Token(Token = "0x1A93")]
	[Address(RVA = "0x271CA0", Offset = "0x271CA0", VA = "0x275CA0")]
	public int[] GetAvatar()
	{
		return null;
	}

	[Token(Token = "0x1A94")]
	[Address(RVA = "0x271DD8", Offset = "0x271DD8", VA = "0x275DD8")]
	public void ChangeAvatar(int[] avatar)
	{
	}

	[Token(Token = "0x1A95")]
	[Address(RVA = "0x272A68", Offset = "0x272A68", VA = "0x276A68")]
	public new void Clear()
	{
	}

	[Token(Token = "0x1A96")]
	[Address(RVA = "0x272A6C", Offset = "0x272A6C", VA = "0x276A6C")]
	public void SetupAnimations()
	{
	}

	[Token(Token = "0x1A97")]
	[Address(RVA = "0x272A70", Offset = "0x272A70", VA = "0x276A70")]
	public new void Update()
	{
	}

	[Token(Token = "0x1A98")]
	[Address(RVA = "0x272E8C", Offset = "0x272E8C", VA = "0x276E8C")]
	public void UpdateAnimation()
	{
	}

	[Token(Token = "0x1A99")]
	[Address(RVA = "0x2730AC", Offset = "0x2730AC", VA = "0x2770AC")]
	public void AddMixingTransformAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	[Token(Token = "0x1A9A")]
	[Address(RVA = "0x273288", Offset = "0x273288", VA = "0x277288")]
	public void SetLowerBodyAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	[Token(Token = "0x1A9B")]
	[Address(RVA = "0x272488", Offset = "0x272488", VA = "0x276488")]
	public void SetGameObject(GameObject playerObj)
	{
	}
}
