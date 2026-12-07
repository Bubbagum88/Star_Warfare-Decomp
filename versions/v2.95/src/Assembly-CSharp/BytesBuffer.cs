using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class BytesBuffer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte[] bytes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int offset;

	[Token(Token = "0x1095")]
	[Address(RVA = "0x18C280", Offset = "0x18C280", VA = "0x190280")]
	public BytesBuffer(int length)
	{
	}

	[Token(Token = "0x1096")]
	[Address(RVA = "0x18C2D8", Offset = "0x18C2D8", VA = "0x1902D8")]
	public BytesBuffer(byte[] fromBytes)
	{
	}

	[Token(Token = "0x1097")]
	[Address(RVA = "0x18C2EC", Offset = "0x18C2EC", VA = "0x1902EC")]
	public void AddFloat(float f)
	{
	}

	[Token(Token = "0x1098")]
	[Address(RVA = "0x186024", Offset = "0x186024", VA = "0x18A024")]
	public void AddBool(bool b)
	{
	}

	[Token(Token = "0x1099")]
	[Address(RVA = "0x1857D0", Offset = "0x1857D0", VA = "0x1897D0")]
	public void AddByte(byte b)
	{
	}

	[Token(Token = "0x109A")]
	[Address(RVA = "0x185E64", Offset = "0x185E64", VA = "0x189E64")]
	public void AddShort(short s)
	{
	}

	[Token(Token = "0x109B")]
	[Address(RVA = "0x185D2C", Offset = "0x185D2C", VA = "0x189D2C")]
	public void AddInt(int i)
	{
	}

	[Token(Token = "0x109C")]
	[Address(RVA = "0x185F28", Offset = "0x185F28", VA = "0x189F28")]
	public void AddLong(long i)
	{
	}

	[Token(Token = "0x109D")]
	[Address(RVA = "0x18C390", Offset = "0x18C390", VA = "0x190390")]
	public void AddVector3(Vector3 v)
	{
	}

	[Token(Token = "0x109E")]
	[Address(RVA = "0x18C3B4", Offset = "0x18C3B4", VA = "0x1903B4")]
	public void AddBytes(byte[] b)
	{
	}

	[Token(Token = "0x109F")]
	[Address(RVA = "0x1862E8", Offset = "0x1862E8", VA = "0x18A2E8")]
	public void AddString(string s)
	{
	}

	[Token(Token = "0x10A0")]
	[Address(RVA = "0x18C3F8", Offset = "0x18C3F8", VA = "0x1903F8")]
	public static byte GetStringByteLength(string s)
	{
		return default;
	}

	[Token(Token = "0x10A1")]
	[Address(RVA = "0x18C480", Offset = "0x18C480", VA = "0x190480")]
	public static byte GetIntByteLength(int s)
	{
		return default;
	}

	[Token(Token = "0x10A2")]
	[Address(RVA = "0x18C4F0", Offset = "0x18C4F0", VA = "0x1904F0")]
	public byte[] GetBytes()
	{
		return null;
	}

	[Token(Token = "0x10A3")]
	[Address(RVA = "0x18C4F4", Offset = "0x18C4F4", VA = "0x1904F4")]
	public byte ReadByte()
	{
		return default;
	}

	[Token(Token = "0x10A4")]
	[Address(RVA = "0x18C520", Offset = "0x18C520", VA = "0x190520")]
	public bool ReadBool()
	{
		return default;
	}

	[Token(Token = "0x10A5")]
	[Address(RVA = "0x18C530", Offset = "0x18C530", VA = "0x190530")]
	public short ReadShort()
	{
		return default;
	}

	[Token(Token = "0x10A6")]
	[Address(RVA = "0x18C5F4", Offset = "0x18C5F4", VA = "0x1905F4")]
	public int ReadInt()
	{
		return default;
	}

	[Token(Token = "0x10A7")]
	[Address(RVA = "0x18C6B8", Offset = "0x18C6B8", VA = "0x1906B8")]
	public long ReadLong()
	{
		return default;
	}

	[Token(Token = "0x10A8")]
	[Address(RVA = "0x18C77C", Offset = "0x18C77C", VA = "0x19077C")]
	public string ReadString()
	{
		return null;
	}

	[Token(Token = "0x10A9")]
	[Address(RVA = "0x18C860", Offset = "0x18C860", VA = "0x190860")]
	public string ReadStringShortLength()
	{
		return null;
	}
}
