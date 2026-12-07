using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class IAPItem
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public IAPType iType;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xC")]
	public string ID
	{
		[Token(Token = "0xFF6")]
		[Address(RVA = "0x188D44", Offset = "0x188D44", VA = "0x18CD44")]
		get
		{
			return null;
		}
		[Token(Token = "0xFF7")]
		[Address(RVA = "0x188D48", Offset = "0x188D48", VA = "0x18CD48")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x10")]
	public IAPName Name
	{
		[Token(Token = "0xFF8")]
		[Address(RVA = "0x188D4C", Offset = "0x188D4C", VA = "0x18CD4C")]
		get
		{
			return default;
		}
		[Token(Token = "0xFF9")]
		[Address(RVA = "0x188D50", Offset = "0x188D50", VA = "0x18CD50")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14")]
	public string Desc
	{
		[Token(Token = "0xFFA")]
		[Address(RVA = "0x188D54", Offset = "0x188D54", VA = "0x18CD54")]
		get
		{
			return null;
		}
		[Token(Token = "0xFFB")]
		[Address(RVA = "0x188D58", Offset = "0x188D58", VA = "0x18CD58")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x18")]
	public Rect textureRect
	{
		[Token(Token = "0xFFC")]
		[Address(RVA = "0x188D5C", Offset = "0x188D5C", VA = "0x18CD5C")]
		get
		{
			return default;
		}
		[Token(Token = "0xFFD")]
		[Address(RVA = "0x188D68", Offset = "0x188D68", VA = "0x18CD68")]
		set
		{
		}
	}

	[Token(Token = "0xFF5")]
	[Address(RVA = "0x188D3C", Offset = "0x188D3C", VA = "0x18CD3C")]
	public IAPItem()
	{
	}
}
