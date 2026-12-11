using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x200013A")]
public class Configure
{
	[Token(Token = "0x200013B")]
	private enum ValueType
	{
		[Token(Token = "0x4000737")]
		Single,
		[Token(Token = "0x4000738")]
		Array,
		[Token(Token = "0x4000739")]
		Array2
	}

	[Token(Token = "0x200013C")]
	private class Value
	{
		[Token(Token = "0x400073A")]
		[FieldOffset(Offset = "0x8")]
		public string key;

		[Token(Token = "0x400073B")]
		[FieldOffset(Offset = "0xC")]
		public ValueType type;

		[Token(Token = "0x400073C")]
		[FieldOffset(Offset = "0x10")]
		public string val_single;

		[Token(Token = "0x400073D")]
		[FieldOffset(Offset = "0x14")]
		public ArrayList val_array;

		[Token(Token = "0x400073E")]
		[FieldOffset(Offset = "0x18")]
		public ArrayList val_array2;

		[Token(Token = "0x400073F")]
		[FieldOffset(Offset = "0x1C")]
		public string comment1;

		[Token(Token = "0x4000740")]
		[FieldOffset(Offset = "0x20")]
		public string comment2;

		[Token(Token = "0x60008D2")]
		[Address(RVA = "0x25D928", Offset = "0x25D928", VA = "0x25D928")]
		public Value()
		{
		}
	}

	[Token(Token = "0x200013D")]
	private class Section
	{
		[Token(Token = "0x4000741")]
		[FieldOffset(Offset = "0x8")]
		public string section;

		[Token(Token = "0x4000742")]
		[FieldOffset(Offset = "0xC")]
		public string comment1;

		[Token(Token = "0x4000743")]
		[FieldOffset(Offset = "0x10")]
		public string comment2;

		[Token(Token = "0x4000744")]
		[FieldOffset(Offset = "0x14")]
		public ArrayList values;

		[Token(Token = "0x60008D3")]
		[Address(RVA = "0x25D8AC", Offset = "0x25D8AC", VA = "0x25D8AC")]
		public Section()
		{
		}
	}

	[Token(Token = "0x4000735")]
	[FieldOffset(Offset = "0x8")]
	public ArrayList m_configure;

	[Token(Token = "0x60008C0")]
	[Address(RVA = "0x25AAAC", Offset = "0x25AAAC", VA = "0x25AAAC")]
	public Configure()
	{
	}

	[Token(Token = "0x60008C1")]
	[Address(RVA = "0x25AB28", Offset = "0x25AB28", VA = "0x25AB28")]
	public bool Load(string data)
	{
		return default;
	}

	[Token(Token = "0x60008C2")]
	[Address(RVA = "0x25C0F0", Offset = "0x25C0F0", VA = "0x25C0F0")]
	public string Save()
	{
		return null;
	}

	[Token(Token = "0x60008C3")]
	[Address(RVA = "0x25D098", Offset = "0x25D098", VA = "0x25D098")]
	public string GetSingle(string section, string key)
	{
		return null;
	}

	[Token(Token = "0x60008C4")]
	[Address(RVA = "0x25D234", Offset = "0x25D234", VA = "0x25D234")]
	public int CountArray(string section, string key)
	{
		return default;
	}

	[Token(Token = "0x60008C5")]
	[Address(RVA = "0x25D284", Offset = "0x25D284", VA = "0x25D284")]
	public string GetArray(string section, string key, int i)
	{
		return null;
	}

	[Token(Token = "0x60008C6")]
	[Address(RVA = "0x25D394", Offset = "0x25D394", VA = "0x25D394")]
	public int CountArray2(string section, string key)
	{
		return default;
	}

	[Token(Token = "0x60008C7")]
	[Address(RVA = "0x25D3E4", Offset = "0x25D3E4", VA = "0x25D3E4")]
	public int CountArray2(string section, string key, int i)
	{
		return default;
	}

	[Token(Token = "0x60008C8")]
	[Address(RVA = "0x25D520", Offset = "0x25D520", VA = "0x25D520")]
	public string GetArray2(string section, string key, int i, int j)
	{
		return null;
	}

	[Token(Token = "0x60008C9")]
	[Address(RVA = "0x25D6C0", Offset = "0x25D6C0", VA = "0x25D6C0")]
	public bool SetSingle(string section, string key, string val)
	{
		return default;
	}

	[Token(Token = "0x60008CA")]
	[Address(RVA = "0x25D6F4", Offset = "0x25D6F4", VA = "0x25D6F4")]
	public bool SetArray(string section, string key, ArrayList val)
	{
		return default;
	}

	[Token(Token = "0x60008CB")]
	[Address(RVA = "0x25D728", Offset = "0x25D728", VA = "0x25D728")]
	public bool SetArray2(string section, string key, ArrayList val)
	{
		return default;
	}

	[Token(Token = "0x60008CC")]
	[Address(RVA = "0x25D75C", Offset = "0x25D75C", VA = "0x25D75C")]
	private Section GetSection(string section)
	{
		return null;
	}

	[Token(Token = "0x60008CD")]
	[Address(RVA = "0x25D0C4", Offset = "0x25D0C4", VA = "0x25D0C4")]
	private Value GetValue(string section, string key)
	{
		return null;
	}

	[Token(Token = "0x60008CE")]
	[Address(RVA = "0x25B89C", Offset = "0x25B89C", VA = "0x25B89C")]
	private bool AddSection(string section, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x60008CF")]
	[Address(RVA = "0x25BFB4", Offset = "0x25BFB4", VA = "0x25BFB4")]
	private bool AddValueSingle(string section, string key, string value, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x60008D0")]
	[Address(RVA = "0x25BD0C", Offset = "0x25BD0C", VA = "0x25BD0C")]
	private bool AddValueArray(string section, string key, string line, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x60008D1")]
	[Address(RVA = "0x25B98C", Offset = "0x25B98C", VA = "0x25B98C")]
	private bool AddValueArray2(string section, string key, ArrayList lines, string comment1, string comment2)
	{
		return default;
	}
}
