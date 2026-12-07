using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SkinBoneScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int[] AvatarSelection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string aniName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected bool binded;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected GameObject player;

	[Token(Token = "0x431")]
	[Address(RVA = "0x5F424", Offset = "0x5F424", VA = "0x63424")]
	public SkinBoneScript()
	{
	}

	[Token(Token = "0x432")]
	[Address(RVA = "0x5F470", Offset = "0x5F470", VA = "0x63470")]
	public void BindBones(SkinnedMeshRenderer smr, List<Transform> bones, GameObject parentObj)
	{
	}

	[Token(Token = "0x433")]
	[Address(RVA = "0x5F65C", Offset = "0x5F65C", VA = "0x6365C")]
	public void TraverseBones(Transform t, List<Transform> bones)
	{
	}

	[Token(Token = "0x434")]
	[Address(RVA = "0x5F6CC", Offset = "0x5F6CC", VA = "0x636CC")]
	private void Start()
	{
	}

	[Token(Token = "0x435")]
	[Address(RVA = "0x5F6D0", Offset = "0x5F6D0", VA = "0x636D0")]
	public void BindAvatar()
	{
	}

	[Token(Token = "0x436")]
	[Address(RVA = "0x5F6D4", Offset = "0x5F6D4", VA = "0x636D4")]
	private void Update()
	{
	}
}
