using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000227")]
public class IAPManager
{
	[Token(Token = "0x4000CB5")]
	[FieldOffset(Offset = "0x0")]
	private static IAPManager m_instance;

	[Token(Token = "0x4000CB6")]
	[FieldOffset(Offset = "0x8")]
	private Stack<IAPName> m_iaps;

	[Token(Token = "0x4000CB7")]
	[FieldOffset(Offset = "0xC")]
	private bool m_deliver;

	[Token(Token = "0x6000ED6")]
	[Address(RVA = "0x1721DC", Offset = "0x1721DC", VA = "0x1721DC")]
	public IAPManager()
	{
	}

	[Token(Token = "0x6000ED7")]
	[Address(RVA = "0x172268", Offset = "0x172268", VA = "0x172268")]
	public static IAPManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6000ED8")]
	[Address(RVA = "0x172390", Offset = "0x172390", VA = "0x172390")]
	public bool IsDeliveredImmediately()
	{
		return default;
	}

	[Token(Token = "0x6000ED9")]
	[Address(RVA = "0x172398", Offset = "0x172398", VA = "0x172398")]
	public void Delivered()
	{
	}

	[Token(Token = "0x6000EDA")]
	[Address(RVA = "0x1723A4", Offset = "0x1723A4", VA = "0x1723A4")]
	public void Add(IAPName iap)
	{
	}

	[Token(Token = "0x6000EDB")]
	[Address(RVA = "0x172420", Offset = "0x172420", VA = "0x172420")]
	public void DeliverIAP()
	{
	}

	[Token(Token = "0x6000EDC")]
	[Address(RVA = "0x1725E4", Offset = "0x1725E4", VA = "0x1725E4")]
	public void Test()
	{
	}
}
