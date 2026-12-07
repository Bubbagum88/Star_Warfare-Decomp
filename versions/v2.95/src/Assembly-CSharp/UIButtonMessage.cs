using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonMessage : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Trigger
	{
		[Token(Token = "0x0")]
		OnClick,
		[Token(Token = "0x0")]
		OnMouseOver,
		[Token(Token = "0x0")]
		OnMouseOut,
		[Token(Token = "0x0")]
		OnPress,
		[Token(Token = "0x0")]
		OnRelease,
		[Token(Token = "0x0")]
		OnDoubleClick
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string functionName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Trigger trigger;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool includeChildren;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1D")]
	private bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	private bool mHighlighted;

	[Token(Token = "0x20")]
	[Address(RVA = "0x2A8E8", Offset = "0x2A8E8", VA = "0x2E8E8")]
	public UIButtonMessage()
	{
	}

	[Token(Token = "0x21")]
	[Address(RVA = "0x2A8F0", Offset = "0x2A8F0", VA = "0x2E8F0")]
	private void Start()
	{
	}

	[Token(Token = "0x22")]
	[Address(RVA = "0x2A8F8", Offset = "0x2A8F8", VA = "0x2E8F8")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x23")]
	[Address(RVA = "0x2A974", Offset = "0x2A974", VA = "0x2E974")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x24")]
	[Address(RVA = "0x2AAEC", Offset = "0x2AAEC", VA = "0x2EAEC")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x25")]
	[Address(RVA = "0x2AB1C", Offset = "0x2AB1C", VA = "0x2EB1C")]
	private void OnClick()
	{
	}

	[Token(Token = "0x26")]
	[Address(RVA = "0x2AB40", Offset = "0x2AB40", VA = "0x2EB40")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x27")]
	[Address(RVA = "0x2A9A4", Offset = "0x2A9A4", VA = "0x2E9A4")]
	private void Send()
	{
	}
}
