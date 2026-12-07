using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
internal class AvatarBuilder
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static AvatarBuilder instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected UserState lastUserState;

	[Token(Token = "0x420")]
	[Address(RVA = "0x5BA54", Offset = "0x5BA54", VA = "0x5FA54")]
	public AvatarBuilder()
	{
	}

	[Token(Token = "0x422")]
	[Address(RVA = "0x5BAB8", Offset = "0x5BAB8", VA = "0x5FAB8")]
	public static AvatarBuilder GetInstance()
	{
		return null;
	}

	[Token(Token = "0x423")]
	[Address(RVA = "0x5BB1C", Offset = "0x5BB1C", VA = "0x5FB1C")]
	public void BindBones(SkinnedMeshRenderer smr, List<Transform> bones, GameObject parentObj)
	{
	}

	[Token(Token = "0x424")]
	[Address(RVA = "0x5BD08", Offset = "0x5BD08", VA = "0x5FD08")]
	public void TraverseBones(Transform t, List<Transform> bones)
	{
	}

	[Token(Token = "0x425")]
	[Address(RVA = "0x5BD78", Offset = "0x5BD78", VA = "0x5FD78")]
	public void AddAnimation(string name, GameObject playerObject)
	{
	}

	[Token(Token = "0x426")]
	[Address(RVA = "0x5BE7C", Offset = "0x5BE7C", VA = "0x5FE7C")]
	public void AddAnimations(GameObject player, Player p)
	{
	}

	[Token(Token = "0x427")]
	[Address(RVA = "0x5D3F4", Offset = "0x5D3F4", VA = "0x613F4")]
	public void AddAnimationsForUI(GameObject player)
	{
	}

	[Token(Token = "0x428")]
	[Address(RVA = "0x5D770", Offset = "0x5D770", VA = "0x61770")]
	public GameObject ReBuildAvatar(UserState userState, Player p)
	{
		return null;
	}

	[Token(Token = "0x429")]
	[Address(RVA = "0x5E458", Offset = "0x5E458", VA = "0x62458")]
	public GameObject CreateUIAvatar(int[] avatar)
	{
		return null;
	}

	[Token(Token = "0x42A")]
	[Address(RVA = "0x5EFA8", Offset = "0x5EFA8", VA = "0x62FA8")]
	public GameObject ReBuildPlayerAvatar(UserState userState, Player p)
	{
		return null;
	}
}
