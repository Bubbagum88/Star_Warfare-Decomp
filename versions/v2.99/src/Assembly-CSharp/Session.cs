using System;
using System.IO;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x200029F")]
public class Session : ICloneable
{
	[Token(Token = "0x20002A0")]
	public enum ExitType
	{
		[Token(Token = "0x4000F2C")]
		NormalExit,
		[Token(Token = "0x4000F2D")]
		ExceptionExit
	}

	[Token(Token = "0x4000F23")]
	[FieldOffset(Offset = "0x8")]
	private SessionId _id;

	[Token(Token = "0x4000F24")]
	[FieldOffset(Offset = "0xC")]
	private Socket _cliSock;

	[Token(Token = "0x4000F25")]
	[FieldOffset(Offset = "0x10")]
	private byte[] _datagramBuffer;

	[Token(Token = "0x4000F26")]
	[FieldOffset(Offset = "0x14")]
	private int _datagramLength;

	[Token(Token = "0x4000F27")]
	[FieldOffset(Offset = "0x18")]
	private MemoryStream _mStream;

	[Token(Token = "0x4000F28")]
	[FieldOffset(Offset = "0x1C")]
	private ExitType _exitType;

	[Token(Token = "0x4000F29")]
	[FieldOffset(Offset = "0x20")]
	private FileStream _fsStream;

	[Token(Token = "0x4000F2A")]
	[FieldOffset(Offset = "0x24")]
	private object _datagram;

	[Token(Token = "0x170001FB")]
	public object Datagram
	{
		[Token(Token = "0x6001235")]
		[Address(RVA = "0x1CF7D0", Offset = "0x1CF7D0", VA = "0x1CF7D0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001236")]
		[Address(RVA = "0x1CF7D8", Offset = "0x1CF7D8", VA = "0x1CF7D8")]
		set
		{
		}
	}

	[Token(Token = "0x170001FC")]
	public SessionId ID
	{
		[Token(Token = "0x6001237")]
		[Address(RVA = "0x1CF7E0", Offset = "0x1CF7E0", VA = "0x1CF7E0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170001FD")]
	public FileStream FsStream
	{
		[Token(Token = "0x6001238")]
		[Address(RVA = "0x1CF7E8", Offset = "0x1CF7E8", VA = "0x1CF7E8")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001239")]
		[Address(RVA = "0x1CF7F0", Offset = "0x1CF7F0", VA = "0x1CF7F0")]
		set
		{
		}
	}

	[Token(Token = "0x170001FE")]
	public MemoryStream MStream
	{
		[Token(Token = "0x600123A")]
		[Address(RVA = "0x1CF7F8", Offset = "0x1CF7F8", VA = "0x1CF7F8")]
		get
		{
			return null;
		}
		[Token(Token = "0x600123B")]
		[Address(RVA = "0x1CF800", Offset = "0x1CF800", VA = "0x1CF800")]
		set
		{
		}
	}

	[Token(Token = "0x170001FF")]
	public Socket ClientSocket
	{
		[Token(Token = "0x600123C")]
		[Address(RVA = "0x1CF808", Offset = "0x1CF808", VA = "0x1CF808")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000200")]
	public ExitType TypeOfExit
	{
		[Token(Token = "0x600123D")]
		[Address(RVA = "0x1CF810", Offset = "0x1CF810", VA = "0x1CF810")]
		get
		{
			return default;
		}
		[Token(Token = "0x600123E")]
		[Address(RVA = "0x1CF818", Offset = "0x1CF818", VA = "0x1CF818")]
		set
		{
		}
	}

	[Token(Token = "0x17000201")]
	public byte[] DatagramBuffer
	{
		[Token(Token = "0x600123F")]
		[Address(RVA = "0x1CF820", Offset = "0x1CF820", VA = "0x1CF820")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001240")]
		[Address(RVA = "0x1CF828", Offset = "0x1CF828", VA = "0x1CF828")]
		set
		{
		}
	}

	[Token(Token = "0x17000202")]
	public int DatagramLength
	{
		[Token(Token = "0x6001241")]
		[Address(RVA = "0x1CF830", Offset = "0x1CF830", VA = "0x1CF830")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001242")]
		[Address(RVA = "0x1CF838", Offset = "0x1CF838", VA = "0x1CF838")]
		set
		{
		}
	}

	[Token(Token = "0x6001234")]
	[Address(RVA = "0x1CF6C8", Offset = "0x1CF6C8", VA = "0x1CF6C8")]
	public Session(Socket cliSock, int buffer)
	{
	}

	[Token(Token = "0x6001243")]
	[Address(RVA = "0x1CF840", Offset = "0x1CF840", VA = "0x1CF840", Slot = "4")]
	public object Clone()
	{
		return null;
	}

	[Token(Token = "0x6001244")]
	[Address(RVA = "0x1CF8D0", Offset = "0x1CF8D0", VA = "0x1CF8D0", Slot = "2")]
	public override int GetHashCode()
	{
		return default;
	}

	[Token(Token = "0x6001245")]
	[Address(RVA = "0x1CF908", Offset = "0x1CF908", VA = "0x1CF908", Slot = "0")]
	public override bool Equals(object obj)
	{
		return default;
	}

	[Token(Token = "0x6001246")]
	[Address(RVA = "0x1CFA5C", Offset = "0x1CFA5C", VA = "0x1CFA5C", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x6001247")]
	[Address(RVA = "0x1CFB4C", Offset = "0x1CFB4C", VA = "0x1CFB4C")]
	public void Close()
	{
	}
}
