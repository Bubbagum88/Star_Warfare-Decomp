using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class IAPManager
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static IAPManager m_instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private Stack<IAPName> m_iaps;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private bool m_deliver;

	[Token(Token = "0xE89")]
	[Address(RVA = "0x161B50", Offset = "0x161B50", VA = "0x165B50")]
	public IAPManager()
	{
	}

	[Token(Token = "0xE8B")]
	[Address(RVA = "0x161BD4", Offset = "0x161BD4", VA = "0x165BD4")]
	public static IAPManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0xE8C")]
	[Address(RVA = "0x161C90", Offset = "0x161C90", VA = "0x165C90")]
	public bool IsDeliveredImmediately()
	{
		return default;
	}

	[Token(Token = "0xE8D")]
	[Address(RVA = "0x161C94", Offset = "0x161C94", VA = "0x165C94")]
	public void Delivered()
	{
	}

	[Token(Token = "0xE8E")]
	[Address(RVA = "0x161C9C", Offset = "0x161C9C", VA = "0x165C9C")]
	public void Add(IAPName iap)
	{
	}

	[Token(Token = "0xE8F")]
	[Address(RVA = "0x161CF4", Offset = "0x161CF4", VA = "0x165CF4")]
	public void DeliverIAP()
	{
	}

	[Token(Token = "0xE90")]
	[Address(RVA = "0x162244", Offset = "0x162244", VA = "0x166244")]
	public void Test()
	{
	}
}
