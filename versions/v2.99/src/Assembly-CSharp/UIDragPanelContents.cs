using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200004B")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5198", Offset = "0x3C5198")]
public class UIDragPanelContents : MonoBehaviour
{
	[Token(Token = "0x4000187")]
	[FieldOffset(Offset = "0xC")]
	public UIDraggablePanel draggablePanel;

	[Token(Token = "0x4000188")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private UIPanel panel;

	[Token(Token = "0x600014E")]
	[Address(RVA = "0x4B5288", Offset = "0x4B5288", VA = "0x4B5288")]
	public UIDragPanelContents()
	{
	}

	[Token(Token = "0x600014F")]
	[Address(RVA = "0x4B5290", Offset = "0x4B5290", VA = "0x4B5290")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000150")]
	[Address(RVA = "0x4B543C", Offset = "0x4B543C", VA = "0x4B543C")]
	private void Start()
	{
	}

	[Token(Token = "0x6000151")]
	[Address(RVA = "0x4B5530", Offset = "0x4B5530", VA = "0x4B5530")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x6000152")]
	[Address(RVA = "0x4B5654", Offset = "0x4B5654", VA = "0x4B5654")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x6000153")]
	[Address(RVA = "0x4B5770", Offset = "0x4B5770", VA = "0x4B5770")]
	private void OnScroll(float delta)
	{
	}
}
