using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000404")]
public class UIAvatar3D : UI3DFrame
{
	[Token(Token = "0x4001B07")]
	[FieldOffset(Offset = "0x6C")]
	protected Vector3 scale;

	[Token(Token = "0x4001B08")]
	[FieldOffset(Offset = "0x78")]
	protected float lastMotionTime;

	[Token(Token = "0x4001B09")]
	[FieldOffset(Offset = "0x7C")]
	protected Weapon currentWeapon;

	[Token(Token = "0x4001B0A")]
	[FieldOffset(Offset = "0x80")]
	private int[] avatar;

	[Token(Token = "0x4001B0B")]
	[FieldOffset(Offset = "0x84")]
	protected bool enableFly;

	[Token(Token = "0x4001B0C")]
	[FieldOffset(Offset = "0x88")]
	protected string idleAnimationName;

	[Token(Token = "0x4001B0D")]
	[FieldOffset(Offset = "0x8C")]
	protected bool justCreateNewAvatar;

	[Token(Token = "0x6001A77")]
	[Address(RVA = "0x1A35EC", Offset = "0x1A35EC", VA = "0x1A35EC")]
	public UIAvatar3D(Rect rect, Vector3 pos, Vector3 scale, Vector3 rotation)
	{
	}

	[Token(Token = "0x6001A78")]
	[Address(RVA = "0x1A3714", Offset = "0x1A3714", VA = "0x1A3714")]
	public int[] GetAvatar()
	{
		return null;
	}

	[Token(Token = "0x6001A79")]
	[Address(RVA = "0x1A3930", Offset = "0x1A3930", VA = "0x1A3930")]
	public void ChangeAvatar(int[] avatar)
	{
	}

	[Token(Token = "0x6001A7A")]
	[Address(RVA = "0x1A4E30", Offset = "0x1A4E30", VA = "0x1A4E30")]
	public new void Clear()
	{
	}

	[Token(Token = "0x6001A7B")]
	[Address(RVA = "0x1A4E34", Offset = "0x1A4E34", VA = "0x1A4E34")]
	public void SetupAnimations()
	{
	}

	[Token(Token = "0x6001A7C")]
	[Address(RVA = "0x1A4E38", Offset = "0x1A4E38", VA = "0x1A4E38")]
	public new void Update()
	{
	}

	[Token(Token = "0x6001A7D")]
	[Address(RVA = "0x1A54BC", Offset = "0x1A54BC", VA = "0x1A54BC")]
	public void UpdateAnimation()
	{
	}

	[Token(Token = "0x6001A7E")]
	[Address(RVA = "0x1A5824", Offset = "0x1A5824", VA = "0x1A5824")]
	public void AddMixingTransformAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	[Token(Token = "0x6001A7F")]
	[Address(RVA = "0x1A5B64", Offset = "0x1A5B64", VA = "0x1A5B64")]
	public void SetLowerBodyAnimation(GameObject playerObj, string weaponSuffix)
	{
	}

	[Token(Token = "0x6001A80")]
	[Address(RVA = "0x1A4518", Offset = "0x1A4518", VA = "0x1A4518")]
	public void SetGameObject(GameObject playerObj)
	{
	}
}
