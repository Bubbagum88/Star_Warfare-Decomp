using Il2CppDummyDll;

[Token(Token = "0x200029B")]
public class MessageStream
{
	[Token(Token = "0x4000F04")]
	[FieldOffset(Offset = "0x8")]
	private byte[] _buffer;

	[Token(Token = "0x4000F05")]
	[FieldOffset(Offset = "0xC")]
	private int _position;

	[Token(Token = "0x4000F06")]
	[FieldOffset(Offset = "0x10")]
	private int _length;

	[Token(Token = "0x4000F07")]
	[FieldOffset(Offset = "0x14")]
	private int _capacity;

	[Token(Token = "0x600121A")]
	[Address(RVA = "0x29C550", Offset = "0x29C550", VA = "0x29C550")]
	public MessageStream()
	{
	}

	[Token(Token = "0x600121B")]
	[Address(RVA = "0x29C5E0", Offset = "0x29C5E0", VA = "0x29C5E0")]
	private byte ReadByte()
	{
		return default;
	}

	[Token(Token = "0x600121C")]
	[Address(RVA = "0x29C63C", Offset = "0x29C63C", VA = "0x29C63C")]
	private int ReadInt()
	{
		return default;
	}

	[Token(Token = "0x600121D")]
	[Address(RVA = "0x29C750", Offset = "0x29C750", VA = "0x29C750")]
	private byte[] ReadBytes(int count)
	{
		return null;
	}

	[Token(Token = "0x600121E")]
	[Address(RVA = "0x29C8CC", Offset = "0x29C8CC", VA = "0x29C8CC")]
	public bool Read(out Message message)
	{
		return default;
	}

	[Token(Token = "0x600121F")]
	[Address(RVA = "0x29CAE4", Offset = "0x29CAE4", VA = "0x29CAE4")]
	private void EnsureCapacity(int value)
	{
	}

	[Token(Token = "0x6001220")]
	[Address(RVA = "0x29CBB4", Offset = "0x29CBB4", VA = "0x29CBB4")]
	public void Write(byte[] buffer, int offset, int count)
	{
	}

	[Token(Token = "0x6001221")]
	[Address(RVA = "0x29CA54", Offset = "0x29CA54", VA = "0x29CA54")]
	private void Remove(int count)
	{
	}
}
