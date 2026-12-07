using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SWUIDraggableItem
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UISprite[] Sprites;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xC")]
	public float SpriteWidth
	{
		[Token(Token = "0x17D3")]
		[Address(RVA = "0x235C4C", Offset = "0x235C4C", VA = "0x239C4C")]
		get
		{
			return default;
		}
		[Token(Token = "0x17D4")]
		[Address(RVA = "0x2364DC", Offset = "0x2364DC", VA = "0x23A4DC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x10")]
	public UIDraggableListItem UIDraggableListItem
	{
		[Token(Token = "0x17D5")]
		[Address(RVA = "0x235C44", Offset = "0x235C44", VA = "0x239C44")]
		get
		{
			return null;
		}
		[Token(Token = "0x17D6")]
		[Address(RVA = "0x2364E0", Offset = "0x2364E0", VA = "0x23A4E0")]
		set
		{
		}
	}

	[Token(Token = "0x17D2")]
	[Address(RVA = "0x2364D4", Offset = "0x2364D4", VA = "0x23A4D4")]
	public SWUIDraggableItem()
	{
	}

	[Token(Token = "0x17D7")]
	[Address(RVA = "0x235C50", Offset = "0x235C50", VA = "0x239C50")]
	public void SetSpriteAlpha(float alpha)
	{
	}

	[Token(Token = "0x17D8")]
	[Address(RVA = "0x235D04", Offset = "0x235D04", VA = "0x239D04")]
	public void SetDepth(int depth)
	{
	}

	[Token(Token = "0x17D9")]
	[Address(RVA = "0x235E8C", Offset = "0x235E8C", VA = "0x239E8C")]
	public void SetAmount(float amount)
	{
	}

	[Token(Token = "0x17DA")]
	[Address(RVA = "0x2351D4", Offset = "0x2351D4", VA = "0x2391D4")]
	public static List<SWUIDraggableItem> CreateList(List<UIDraggableListItem> list)
	{
		return null;
	}
}
