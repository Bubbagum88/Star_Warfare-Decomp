using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000C4")]
internal class AvatarBuilder
{
	[Token(Token = "0x4000463")]
	[FieldOffset(Offset = "0x0")]
	protected static AvatarBuilder instance;

	[Token(Token = "0x4000464")]
	[FieldOffset(Offset = "0x8")]
	protected UserState lastUserState;

	[Token(Token = "0x60004C7")]
	[Address(RVA = "0x2463D8", Offset = "0x2463D8", VA = "0x2463D8")]
	public AvatarBuilder()
	{
	}

	[Token(Token = "0x60004C8")]
	[Address(RVA = "0x2463E0", Offset = "0x2463E0", VA = "0x2463E0")]
	public static AvatarBuilder GetInstance()
	{
		return null;
	}

	[Token(Token = "0x60004C9")]
	[Address(RVA = "0x24646C", Offset = "0x24646C", VA = "0x24646C")]
	public void BindBones(SkinnedMeshRenderer smr, List<Transform> bones, GameObject parentObj)
	{
	}

	[Token(Token = "0x60004CA")]
	[Address(RVA = "0x2467A4", Offset = "0x2467A4", VA = "0x2467A4")]
	public void TraverseBones(Transform t, List<Transform> bones)
	{
	}

	[Token(Token = "0x60004CB")]
	[Address(RVA = "0x24689C", Offset = "0x24689C", VA = "0x24689C")]
	public void AddAnimation(string name, GameObject playerObject)
	{
	}

	[Token(Token = "0x60004CC")]
	[Address(RVA = "0x246A20", Offset = "0x246A20", VA = "0x246A20")]
	public void AddAnimations(GameObject player, Player p)
	{
	}

	[Token(Token = "0x60004CD")]
	[Address(RVA = "0x247A08", Offset = "0x247A08", VA = "0x247A08")]
	public void AddAnimationsForUI(GameObject player)
	{
	}

	[Token(Token = "0x60004CE")]
	[Address(RVA = "0x247C58", Offset = "0x247C58", VA = "0x247C58")]
	public GameObject ReBuildAvatar(UserState userState, Player p)
	{
		return null;
	}

	[Token(Token = "0x60004CF")]
	[Address(RVA = "0x249130", Offset = "0x249130", VA = "0x249130")]
	public GameObject CreateUIAvatar(int[] avatar)
	{
		return null;
	}

	[Token(Token = "0x60004D0")]
	[Address(RVA = "0x24A454", Offset = "0x24A454", VA = "0x24A454")]
	public GameObject ReBuildPlayerAvatar(UserState userState, Player p)
	{
		return null;
	}
}
