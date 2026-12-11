using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000012")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4448", Offset = "0x3C4448")]
public class InvAttachmentPoint : MonoBehaviour
{
	[Token(Token = "0x400004F")]
	[FieldOffset(Offset = "0xC")]
	public InvBaseItem.Slot slot;

	[Token(Token = "0x4000050")]
	[FieldOffset(Offset = "0x10")]
	private GameObject mPrefab;

	[Token(Token = "0x4000051")]
	[FieldOffset(Offset = "0x14")]
	private GameObject mChild;

	[Token(Token = "0x600005A")]
	[Address(RVA = "0x1F69AC", Offset = "0x1F69AC", VA = "0x1F69AC")]
	public InvAttachmentPoint()
	{
	}

	[Token(Token = "0x600005B")]
	[Address(RVA = "0x1F69B4", Offset = "0x1F69B4", VA = "0x1F69B4")]
	public GameObject Attach(GameObject prefab)
	{
		return null;
	}
}
