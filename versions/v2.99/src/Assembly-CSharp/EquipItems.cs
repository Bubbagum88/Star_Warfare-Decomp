using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200000B")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C42A4", Offset = "0x3C42A4")]
public class EquipItems : MonoBehaviour
{
	[Token(Token = "0x4000032")]
	[FieldOffset(Offset = "0xC")]
	public int[] itemIDs;

	[Token(Token = "0x600003B")]
	[Address(RVA = "0x235CC8", Offset = "0x235CC8", VA = "0x235CC8")]
	public EquipItems()
	{
	}

	[Token(Token = "0x600003C")]
	[Address(RVA = "0x235CD0", Offset = "0x235CD0", VA = "0x235CD0")]
	private void Start()
	{
	}
}
