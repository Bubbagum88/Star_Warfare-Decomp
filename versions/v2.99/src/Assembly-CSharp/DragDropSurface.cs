using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000021")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C473C", Offset = "0x3C473C")]
public class DragDropSurface : MonoBehaviour
{
	[Token(Token = "0x400009E")]
	[FieldOffset(Offset = "0xC")]
	public bool rotatePlacedObject;

	[Token(Token = "0x600008D")]
	[Address(RVA = "0x359780", Offset = "0x359780", VA = "0x359780")]
	public DragDropSurface()
	{
	}

	[Token(Token = "0x600008E")]
	[Address(RVA = "0x359788", Offset = "0x359788", VA = "0x359788")]
	private void OnDrop(GameObject go)
	{
	}
}
