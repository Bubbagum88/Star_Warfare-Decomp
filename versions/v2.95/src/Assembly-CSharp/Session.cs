using System;
using System.IO;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Session : ICloneable
{
	[Token(Token = "0x0")]
	public enum ExitType
	{
		[Token(Token = "0x0")]
		NormalExit,
		[Token(Token = "0x0")]
		ExceptionExit
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private SessionId _id;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Socket _cliSock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte[] _datagramBuffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int _datagramLength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private MemoryStream _mStream;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private ExitType _exitType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private FileStream _fsStream;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private object _datagram;

	[Token(Token = "0x0")]
	public object Datagram
	{
		[Token(Token = "0x1233")]
		[Address(RVA = "0x1A2860", Offset = "0x1A2860", VA = "0x1A6860")]
		get
		{
			return null;
		}
		[Token(Token = "0x1234")]
		[Address(RVA = "0x1A2864", Offset = "0x1A2864", VA = "0x1A6864")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public SessionId ID
	{
		[Token(Token = "0x1235")]
		[Address(RVA = "0x1A2868", Offset = "0x1A2868", VA = "0x1A6868")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public FileStream FsStream
	{
		[Token(Token = "0x1236")]
		[Address(RVA = "0x1A286C", Offset = "0x1A286C", VA = "0x1A686C")]
		get
		{
			return null;
		}
		[Token(Token = "0x1237")]
		[Address(RVA = "0x1A2870", Offset = "0x1A2870", VA = "0x1A6870")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public MemoryStream MStream
	{
		[Token(Token = "0x1238")]
		[Address(RVA = "0x1A2874", Offset = "0x1A2874", VA = "0x1A6874")]
		get
		{
			return null;
		}
		[Token(Token = "0x1239")]
		[Address(RVA = "0x1A2878", Offset = "0x1A2878", VA = "0x1A6878")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public Socket ClientSocket
	{
		[Token(Token = "0x123A")]
		[Address(RVA = "0x1A1158", Offset = "0x1A1158", VA = "0x1A5158")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public ExitType TypeOfExit
	{
		[Token(Token = "0x123B")]
		[Address(RVA = "0x1A287C", Offset = "0x1A287C", VA = "0x1A687C")]
		get
		{
			return default;
		}
		[Token(Token = "0x123C")]
		[Address(RVA = "0x1A1888", Offset = "0x1A1888", VA = "0x1A5888")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public byte[] DatagramBuffer
	{
		[Token(Token = "0x123D")]
		[Address(RVA = "0x1A115C", Offset = "0x1A115C", VA = "0x1A515C")]
		get
		{
			return null;
		}
		[Token(Token = "0x123E")]
		[Address(RVA = "0x1A2880", Offset = "0x1A2880", VA = "0x1A6880")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int DatagramLength
	{
		[Token(Token = "0x123F")]
		[Address(RVA = "0x1A1880", Offset = "0x1A1880", VA = "0x1A5880")]
		get
		{
			return default;
		}
		[Token(Token = "0x1240")]
		[Address(RVA = "0x1A1884", Offset = "0x1A1884", VA = "0x1A5884")]
		set
		{
		}
	}

	[Token(Token = "0x1232")]
	[Address(RVA = "0x1A109C", Offset = "0x1A109C", VA = "0x1A509C")]
	public Session(Socket cliSock, int buffer)
	{
	}

	[Token(Token = "0x1241")]
	[Address(RVA = "0x1A2884", Offset = "0x1A2884", VA = "0x1A6884", Slot = "4")]
	public object Clone()
	{
		return null;
	}

	[Token(Token = "0x1242")]
	[Address(RVA = "0x1A28F8", Offset = "0x1A28F8", VA = "0x1A68F8", Slot = "2")]
	public override int GetHashCode()
	{
		return default;
	}

	[Token(Token = "0x1243")]
	[Address(RVA = "0x1A291C", Offset = "0x1A291C", VA = "0x1A691C", Slot = "0")]
	public override bool Equals(object obj)
	{
		return default;
	}

	[Token(Token = "0x1244")]
	[Address(RVA = "0x1A29A8", Offset = "0x1A29A8", VA = "0x1A69A8", Slot = "3")]
	public override string ToString()
	{
		return null;
	}

	[Token(Token = "0x1245")]
	[Address(RVA = "0x1A2A54", Offset = "0x1A2A54", VA = "0x1A6A54")]
	public void Close()
	{
	}
}
