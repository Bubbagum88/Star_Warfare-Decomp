using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDragPanelContents : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UIDraggablePanel draggablePanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIPanel panel;

	[Token(Token = "0x75")]
	[Address(RVA = "0x2F768", Offset = "0x2F768", VA = "0x33768")]
	public UIDragPanelContents()
	{
	}

	[Token(Token = "0x76")]
	[Address(RVA = "0x2F770", Offset = "0x2F770", VA = "0x33770")]
	private void Awake()
	{
	}

	[Token(Token = "0x77")]
	[Address(RVA = "0x2F82C", Offset = "0x2F82C", VA = "0x3382C")]
	private void Start()
	{
	}

	[Token(Token = "0x78")]
	[Address(RVA = "0x2F8C8", Offset = "0x2F8C8", VA = "0x338C8")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x79")]
	[Address(RVA = "0x2FB70", Offset = "0x2FB70", VA = "0x33B70")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x7A")]
	[Address(RVA = "0x30114", Offset = "0x30114", VA = "0x34114")]
	private void OnScroll(float delta)
	{
	}
}
