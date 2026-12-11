using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000264")]
public class BytesBuffer
{
	[Token(Token = "0x4000DF6")]
	[FieldOffset(Offset = "0x8")]
	protected byte[] bytes;

	[Token(Token = "0x4000DF7")]
	[FieldOffset(Offset = "0xC")]
	protected int offset;

	[Token(Token = "0x60010C9")]
	[Address(RVA = "0x25371C", Offset = "0x25371C", VA = "0x25371C")]
	public BytesBuffer(int length)
	{
	}

	[Token(Token = "0x60010CA")]
	[Address(RVA = "0x2537A0", Offset = "0x2537A0", VA = "0x2537A0")]
	public BytesBuffer(byte[] fromBytes)
	{
	}

	[Token(Token = "0x60010CB")]
	[Address(RVA = "0x2537C0", Offset = "0x2537C0", VA = "0x2537C0")]
	public void AddFloat(float f)
	{
	}

	[Token(Token = "0x60010CC")]
	[Address(RVA = "0x253894", Offset = "0x253894", VA = "0x253894")]
	public void AddBool(bool b)
	{
	}

	[Token(Token = "0x60010CD")]
	[Address(RVA = "0x2538AC", Offset = "0x2538AC", VA = "0x2538AC")]
	public void AddByte(byte b)
	{
	}

	[Token(Token = "0x60010CE")]
	[Address(RVA = "0x253900", Offset = "0x253900", VA = "0x253900")]
	public void AddShort(short s)
	{
	}

	[Token(Token = "0x60010CF")]
	[Address(RVA = "0x2539D4", Offset = "0x2539D4", VA = "0x2539D4")]
	public void AddInt(int i)
	{
	}

	[Token(Token = "0x60010D0")]
	[Address(RVA = "0x253AA8", Offset = "0x253AA8", VA = "0x253AA8")]
	public void AddLong(long i)
	{
	}

	[Token(Token = "0x60010D1")]
	[Address(RVA = "0x253B90", Offset = "0x253B90", VA = "0x253B90")]
	public void AddVector3(Vector3 v)
	{
	}

	[Token(Token = "0x60010D2")]
	[Address(RVA = "0x253BC4", Offset = "0x253BC4", VA = "0x253BC4")]
	public void AddBytes(byte[] b)
	{
	}

	[Token(Token = "0x60010D3")]
	[Address(RVA = "0x253C30", Offset = "0x253C30", VA = "0x253C30")]
	public void AddString(string s)
	{
	}

	[Token(Token = "0x60010D4")]
	[Address(RVA = "0x253D08", Offset = "0x253D08", VA = "0x253D08")]
	public static byte GetStringByteLength(string s)
	{
		return default;
	}

	[Token(Token = "0x60010D5")]
	[Address(RVA = "0x253DD0", Offset = "0x253DD0", VA = "0x253DD0")]
	public static byte GetIntByteLength(int s)
	{
		return default;
	}

	[Token(Token = "0x60010D6")]
	[Address(RVA = "0x253E74", Offset = "0x253E74", VA = "0x253E74")]
	public byte[] GetBytes()
	{
		return null;
	}

	[Token(Token = "0x60010D7")]
	[Address(RVA = "0x253E7C", Offset = "0x253E7C", VA = "0x253E7C")]
	public byte ReadByte()
	{
		return default;
	}

	[Token(Token = "0x60010D8")]
	[Address(RVA = "0x253ECC", Offset = "0x253ECC", VA = "0x253ECC")]
	public bool ReadBool()
	{
		return default;
	}

	[Token(Token = "0x60010D9")]
	[Address(RVA = "0x253EE4", Offset = "0x253EE4", VA = "0x253EE4")]
	public short ReadShort()
	{
		return default;
	}

	[Token(Token = "0x60010DA")]
	[Address(RVA = "0x253FE0", Offset = "0x253FE0", VA = "0x253FE0")]
	public int ReadInt()
	{
		return default;
	}

	[Token(Token = "0x60010DB")]
	[Address(RVA = "0x2540DC", Offset = "0x2540DC", VA = "0x2540DC")]
	public long ReadLong()
	{
		return default;
	}

	[Token(Token = "0x60010DC")]
	[Address(RVA = "0x2541D8", Offset = "0x2541D8", VA = "0x2541D8")]
	public string ReadString()
	{
		return null;
	}

	[Token(Token = "0x60010DD")]
	[Address(RVA = "0x254300", Offset = "0x254300", VA = "0x254300")]
	public string ReadStringShortLength()
	{
		return null;
	}
}
