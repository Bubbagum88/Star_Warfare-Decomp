using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20003C5")]
public class SWUIDraggableItem
{
	[Token(Token = "0x40018AA")]
	[FieldOffset(Offset = "0x10")]
	public UISprite[] Sprites;

	[Token(Token = "0x1700022C")]
	[field: Token(Token = "0x40018A8")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAC8C", Offset = "0x3CAC8C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CAC8C", Offset = "0x3CAC8C")]
	public float SpriteWidth
	{
		[Token(Token = "0x600186E")]
		[Address(RVA = "0x1805DC", Offset = "0x1805DC", VA = "0x1805DC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CACF4", Offset = "0x3CACF4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600186F")]
		[Address(RVA = "0x1805E4", Offset = "0x1805E4", VA = "0x1805E4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAD04", Offset = "0x3CAD04")]
		set
		{
		}
	}

	[Token(Token = "0x1700022D")]
	[field: Token(Token = "0x40018A9")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CACC0", Offset = "0x3CACC0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CACC0", Offset = "0x3CACC0")]
	public UIDraggableListItem UIDraggableListItem
	{
		[Token(Token = "0x6001870")]
		[Address(RVA = "0x1805EC", Offset = "0x1805EC", VA = "0x1805EC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAD14", Offset = "0x3CAD14")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001871")]
		[Address(RVA = "0x1805F4", Offset = "0x1805F4", VA = "0x1805F4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CAD24", Offset = "0x3CAD24")]
		set
		{
		}
	}

	[Token(Token = "0x600186D")]
	[Address(RVA = "0x1805D4", Offset = "0x1805D4", VA = "0x1805D4")]
	public SWUIDraggableItem()
	{
	}

	[Token(Token = "0x6001872")]
	[Address(RVA = "0x1805FC", Offset = "0x1805FC", VA = "0x1805FC")]
	public void SetSpriteAlpha(float alpha)
	{
	}

	[Token(Token = "0x6001873")]
	[Address(RVA = "0x18075C", Offset = "0x18075C", VA = "0x18075C")]
	public void SetDepth(int depth)
	{
	}

	[Token(Token = "0x6001874")]
	[Address(RVA = "0x1807D0", Offset = "0x1807D0", VA = "0x1807D0")]
	public void SetAmount(float amount)
	{
	}

	[Token(Token = "0x6001875")]
	[Address(RVA = "0x180844", Offset = "0x180844", VA = "0x180844")]
	public static List<SWUIDraggableItem> CreateList(List<UIDraggableListItem> list)
	{
		return null;
	}
}
