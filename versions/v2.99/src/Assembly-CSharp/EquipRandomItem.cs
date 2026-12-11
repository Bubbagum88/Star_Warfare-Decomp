using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200000C")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C42D8", Offset = "0x3C42D8")]
public class EquipRandomItem : MonoBehaviour
{
	[Token(Token = "0x4000033")]
	[FieldOffset(Offset = "0xC")]
	public InvEquipment equipment;

	[Token(Token = "0x600003D")]
	[Address(RVA = "0x236058", Offset = "0x236058", VA = "0x236058")]
	public EquipRandomItem()
	{
	}

	[Token(Token = "0x600003E")]
	[Address(RVA = "0x236060", Offset = "0x236060", VA = "0x236060")]
	private void OnClick()
	{
	}
}
