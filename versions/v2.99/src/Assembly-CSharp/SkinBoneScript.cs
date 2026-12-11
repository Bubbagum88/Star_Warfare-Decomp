using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000C7")]
public class SkinBoneScript : MonoBehaviour
{
	[Token(Token = "0x4000465")]
	[FieldOffset(Offset = "0xC")]
	public int[] AvatarSelection;

	[Token(Token = "0x4000466")]
	[FieldOffset(Offset = "0x10")]
	public string aniName;

	[Token(Token = "0x4000467")]
	[FieldOffset(Offset = "0x14")]
	protected bool binded;

	[Token(Token = "0x4000468")]
	[FieldOffset(Offset = "0x18")]
	protected GameObject player;

	[Token(Token = "0x60004D8")]
	[Address(RVA = "0x1D6640", Offset = "0x1D6640", VA = "0x1D6640")]
	public SkinBoneScript()
	{
	}

	[Token(Token = "0x60004D9")]
	[Address(RVA = "0x1D66AC", Offset = "0x1D66AC", VA = "0x1D66AC")]
	public void BindBones(SkinnedMeshRenderer smr, List<Transform> bones, GameObject parentObj)
	{
	}

	[Token(Token = "0x60004DA")]
	[Address(RVA = "0x1D69E4", Offset = "0x1D69E4", VA = "0x1D69E4")]
	public void TraverseBones(Transform t, List<Transform> bones)
	{
	}

	[Token(Token = "0x60004DB")]
	[Address(RVA = "0x1D6ADC", Offset = "0x1D6ADC", VA = "0x1D6ADC")]
	private void Start()
	{
	}

	[Token(Token = "0x60004DC")]
	[Address(RVA = "0x1D6AE0", Offset = "0x1D6AE0", VA = "0x1D6AE0")]
	public void BindAvatar()
	{
	}

	[Token(Token = "0x60004DD")]
	[Address(RVA = "0x1D6AE4", Offset = "0x1D6AE4", VA = "0x1D6AE4")]
	private void Update()
	{
	}
}
