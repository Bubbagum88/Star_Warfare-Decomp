using Il2CppDummyDll;

[Token(Token = "0x200029A")]
public class Message
{
	[Token(Token = "0x4000F01")]
	[FieldOffset(Offset = "0x8")]
	private byte _class;

	[Token(Token = "0x4000F02")]
	[FieldOffset(Offset = "0x9")]
	private byte _size;

	[Token(Token = "0x4000F03")]
	[FieldOffset(Offset = "0xC")]
	private byte[] _content;

	[Token(Token = "0x170001F8")]
	public byte[] Content
	{
		[Token(Token = "0x6001212")]
		[Address(RVA = "0x29AE50", Offset = "0x29AE50", VA = "0x29AE50")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001213")]
		[Address(RVA = "0x29AE58", Offset = "0x29AE58", VA = "0x29AE58")]
		set
		{
		}
	}

	[Token(Token = "0x170001F9")]
	public byte Size
	{
		[Token(Token = "0x6001214")]
		[Address(RVA = "0x29AE60", Offset = "0x29AE60", VA = "0x29AE60")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001215")]
		[Address(RVA = "0x29AE68", Offset = "0x29AE68", VA = "0x29AE68")]
		set
		{
		}
	}

	[Token(Token = "0x170001FA")]
	public byte Class
	{
		[Token(Token = "0x6001216")]
		[Address(RVA = "0x29AE70", Offset = "0x29AE70", VA = "0x29AE70")]
		get
		{
			return default;
		}
		[Token(Token = "0x6001217")]
		[Address(RVA = "0x29AE78", Offset = "0x29AE78", VA = "0x29AE78")]
		set
		{
		}
	}

	[Token(Token = "0x6001210")]
	[Address(RVA = "0x29AE0C", Offset = "0x29AE0C", VA = "0x29AE0C")]
	public Message()
	{
	}

	[Token(Token = "0x6001211")]
	[Address(RVA = "0x29AE14", Offset = "0x29AE14", VA = "0x29AE14")]
	public Message(byte @class, byte[] content)
	{
	}

	[Token(Token = "0x6001218")]
	[Address(RVA = "0x29AE80", Offset = "0x29AE80", VA = "0x29AE80")]
	public byte[] ToBytes()
	{
		return null;
	}

	[Token(Token = "0x6001219")]
	[Address(RVA = "0x29B084", Offset = "0x29B084", VA = "0x29B084")]
	public static Message FromBytes(byte[] Buffer)
	{
		return null;
	}
}
