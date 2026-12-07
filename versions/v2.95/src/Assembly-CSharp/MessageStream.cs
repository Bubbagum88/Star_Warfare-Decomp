using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MessageStream
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte[] _buffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int _position;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int _length;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int _capacity;

	[Token(Token = "0x1218")]
	[Address(RVA = "0x1A089C", Offset = "0x1A089C", VA = "0x1A489C")]
	public MessageStream()
	{
	}

	[Token(Token = "0x1219")]
	[Address(RVA = "0x1A08FC", Offset = "0x1A08FC", VA = "0x1A48FC")]
	private byte ReadByte()
	{
		return default;
	}

	[Token(Token = "0x121A")]
	[Address(RVA = "0x1A092C", Offset = "0x1A092C", VA = "0x1A492C")]
	private int ReadInt()
	{
		return default;
	}

	[Token(Token = "0x121B")]
	[Address(RVA = "0x1A09F0", Offset = "0x1A09F0", VA = "0x1A49F0")]
	private byte[] ReadBytes(int count)
	{
		return null;
	}

	[Token(Token = "0x121C")]
	[Address(RVA = "0x1A0AFC", Offset = "0x1A0AFC", VA = "0x1A4AFC")]
	public bool Read(out Message message)
	{
		return default;
	}

	[Token(Token = "0x121D")]
	[Address(RVA = "0x1A0BF8", Offset = "0x1A0BF8", VA = "0x1A4BF8")]
	private void EnsureCapacity(int value)
	{
	}

	[Token(Token = "0x121E")]
	[Address(RVA = "0x1A0C8C", Offset = "0x1A0C8C", VA = "0x1A4C8C")]
	public void Write(byte[] buffer, int offset, int count)
	{
	}

	[Token(Token = "0x121F")]
	[Address(RVA = "0x1A0BA8", Offset = "0x1A0BA8", VA = "0x1A4BA8")]
	private void Remove(int count)
	{
	}
}
