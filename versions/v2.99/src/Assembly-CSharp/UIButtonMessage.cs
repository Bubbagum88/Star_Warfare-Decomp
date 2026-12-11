using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000035")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4D30", Offset = "0x3C4D30")]
public class UIButtonMessage : MonoBehaviour
{
	[Token(Token = "0x2000036")]
	public enum Trigger
	{
		[Token(Token = "0x40000EB")]
		OnClick,
		[Token(Token = "0x40000EC")]
		OnMouseOver,
		[Token(Token = "0x40000ED")]
		OnMouseOut,
		[Token(Token = "0x40000EE")]
		OnPress,
		[Token(Token = "0x40000EF")]
		OnRelease,
		[Token(Token = "0x40000F0")]
		OnDoubleClick
	}

	[Token(Token = "0x40000E4")]
	[FieldOffset(Offset = "0xC")]
	public GameObject target;

	[Token(Token = "0x40000E5")]
	[FieldOffset(Offset = "0x10")]
	public string functionName;

	[Token(Token = "0x40000E6")]
	[FieldOffset(Offset = "0x14")]
	public Trigger trigger;

	[Token(Token = "0x40000E7")]
	[FieldOffset(Offset = "0x18")]
	public bool includeChildren;

	[Token(Token = "0x40000E8")]
	[FieldOffset(Offset = "0x19")]
	private bool mStarted;

	[Token(Token = "0x40000E9")]
	[FieldOffset(Offset = "0x1A")]
	private bool mHighlighted;

	[Token(Token = "0x60000D3")]
	[Address(RVA = "0x1A8D38", Offset = "0x1A8D38", VA = "0x1A8D38")]
	public UIButtonMessage()
	{
	}

	[Token(Token = "0x60000D4")]
	[Address(RVA = "0x1A8D40", Offset = "0x1A8D40", VA = "0x1A8D40")]
	private void Start()
	{
	}

	[Token(Token = "0x60000D5")]
	[Address(RVA = "0x1A8D4C", Offset = "0x1A8D4C", VA = "0x1A8D4C")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000D6")]
	[Address(RVA = "0x1A8E00", Offset = "0x1A8E00", VA = "0x1A8E00")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x60000D7")]
	[Address(RVA = "0x1A907C", Offset = "0x1A907C", VA = "0x1A907C")]
	private void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000D8")]
	[Address(RVA = "0x1A90CC", Offset = "0x1A90CC", VA = "0x1A90CC")]
	private void OnClick()
	{
	}

	[Token(Token = "0x60000D9")]
	[Address(RVA = "0x1A9100", Offset = "0x1A9100", VA = "0x1A9100")]
	private void OnDoubleClick()
	{
	}

	[Token(Token = "0x60000DA")]
	[Address(RVA = "0x1A8E50", Offset = "0x1A8E50", VA = "0x1A8E50")]
	private void Send()
	{
	}
}
