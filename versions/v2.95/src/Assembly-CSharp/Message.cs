using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Message
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte _class;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private byte _size;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte[] _content;

	[Token(Token = "0x0")]
	public byte[] Content
	{
		[Token(Token = "0x1210")]
		[Address(RVA = "0x1A0388", Offset = "0x1A0388", VA = "0x1A4388")]
		get
		{
			return null;
		}
		[Token(Token = "0x1211")]
		[Address(RVA = "0x1A038C", Offset = "0x1A038C", VA = "0x1A438C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public byte Size
	{
		[Token(Token = "0x1212")]
		[Address(RVA = "0x1A0390", Offset = "0x1A0390", VA = "0x1A4390")]
		get
		{
			return default;
		}
		[Token(Token = "0x1213")]
		[Address(RVA = "0x1A0394", Offset = "0x1A0394", VA = "0x1A4394")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public byte Class
	{
		[Token(Token = "0x1214")]
		[Address(RVA = "0x1A0398", Offset = "0x1A0398", VA = "0x1A4398")]
		get
		{
			return default;
		}
		[Token(Token = "0x1215")]
		[Address(RVA = "0x1A039C", Offset = "0x1A039C", VA = "0x1A439C")]
		set
		{
		}
	}

	[Token(Token = "0x120E")]
	[Address(RVA = "0x1A035C", Offset = "0x1A035C", VA = "0x1A435C")]
	public Message()
	{
	}

	[Token(Token = "0x120F")]
	[Address(RVA = "0x1A0364", Offset = "0x1A0364", VA = "0x1A4364")]
	public Message(byte @class, byte[] content)
	{
	}

	[Token(Token = "0x1216")]
	[Address(RVA = "0x1A03A0", Offset = "0x1A03A0", VA = "0x1A43A0")]
	public byte[] ToBytes()
	{
		return null;
	}

	[Token(Token = "0x1217")]
	[Address(RVA = "0x1A0634", Offset = "0x1A0634", VA = "0x1A4634")]
	public static Message FromBytes(byte[] Buffer)
	{
		return null;
	}
}
