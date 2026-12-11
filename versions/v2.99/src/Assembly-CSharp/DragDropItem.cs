using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200001F")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C46D4", Offset = "0x3C46D4")]
public class DragDropItem : MonoBehaviour
{
	[Token(Token = "0x4000099")]
	[FieldOffset(Offset = "0xC")]
	public GameObject prefab;

	[Token(Token = "0x400009A")]
	[FieldOffset(Offset = "0x10")]
	private Transform mTrans;

	[Token(Token = "0x400009B")]
	[FieldOffset(Offset = "0x14")]
	private bool mIsDragging;

	[Token(Token = "0x400009C")]
	[FieldOffset(Offset = "0x18")]
	private Transform mParent;

	[Token(Token = "0x6000085")]
	[Address(RVA = "0x358FAC", Offset = "0x358FAC", VA = "0x358FAC")]
	public DragDropItem()
	{
	}

	[Token(Token = "0x6000086")]
	[Address(RVA = "0x358FB4", Offset = "0x358FB4", VA = "0x358FB4")]
	private void UpdateTable()
	{
	}

	[Token(Token = "0x6000087")]
	[Address(RVA = "0x3590B8", Offset = "0x3590B8", VA = "0x3590B8")]
	private void Drop()
	{
	}

	[Token(Token = "0x6000088")]
	[Address(RVA = "0x359338", Offset = "0x359338", VA = "0x359338")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000089")]
	[Address(RVA = "0x359354", Offset = "0x359354", VA = "0x359354")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x600008A")]
	[Address(RVA = "0x359608", Offset = "0x359608", VA = "0x359608")]
	private void OnPress(bool isPressed)
	{
	}
}
