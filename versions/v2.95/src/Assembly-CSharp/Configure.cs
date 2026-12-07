using System.Collections;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Configure
{
	[Token(Token = "0x0")]
	private enum ValueType
	{
		[Token(Token = "0x0")]
		Single,
		[Token(Token = "0x0")]
		Array,
		[Token(Token = "0x0")]
		Array2
	}

	[Token(Token = "0x0")]
	private class Value
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public string key;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public ValueType type;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public string val_single;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public ArrayList val_array;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public ArrayList val_array2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		public string comment1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		public string comment2;

		[Token(Token = "0x616")]
		[Address(RVA = "0xE2C7C", Offset = "0xE2C7C", VA = "0xE6C7C")]
		public Value()
		{
		}
	}

	[Token(Token = "0x0")]
	private class Section
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public string section;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public string comment1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public string comment2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public ArrayList values;

		[Token(Token = "0x617")]
		[Address(RVA = "0xE2CF0", Offset = "0xE2CF0", VA = "0xE6CF0")]
		public Section()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public ArrayList m_configure;

	[Token(Token = "0x604")]
	[Address(RVA = "0xE2D48", Offset = "0xE2D48", VA = "0xE6D48")]
	public Configure()
	{
	}

	[Token(Token = "0x605")]
	[Address(RVA = "0xE2DA0", Offset = "0xE2DA0", VA = "0xE6DA0")]
	public bool Load(string data)
	{
		return default;
	}

	[Token(Token = "0x606")]
	[Address(RVA = "0xE3964", Offset = "0xE3964", VA = "0xE7964")]
	public string Save()
	{
		return null;
	}

	[Token(Token = "0x607")]
	[Address(RVA = "0xE4278", Offset = "0xE4278", VA = "0xE8278")]
	public string GetSingle(string section, string key)
	{
		return null;
	}

	[Token(Token = "0x608")]
	[Address(RVA = "0xE43B0", Offset = "0xE43B0", VA = "0xE83B0")]
	public int CountArray(string section, string key)
	{
		return default;
	}

	[Token(Token = "0x609")]
	[Address(RVA = "0xE43E8", Offset = "0xE43E8", VA = "0xE83E8")]
	public string GetArray(string section, string key, int i)
	{
		return null;
	}

	[Token(Token = "0x60A")]
	[Address(RVA = "0xE44A4", Offset = "0xE44A4", VA = "0xE84A4")]
	public int CountArray2(string section, string key)
	{
		return default;
	}

	[Token(Token = "0x60B")]
	[Address(RVA = "0xE44DC", Offset = "0xE44DC", VA = "0xE84DC")]
	public int CountArray2(string section, string key, int i)
	{
		return default;
	}

	[Token(Token = "0x60C")]
	[Address(RVA = "0xE45BC", Offset = "0xE45BC", VA = "0xE85BC")]
	public string GetArray2(string section, string key, int i, int j)
	{
		return null;
	}

	[Token(Token = "0x60D")]
	[Address(RVA = "0xE46F8", Offset = "0xE46F8", VA = "0xE86F8")]
	public bool SetSingle(string section, string key, string val)
	{
		return default;
	}

	[Token(Token = "0x60E")]
	[Address(RVA = "0xE4714", Offset = "0xE4714", VA = "0xE8714")]
	public bool SetArray(string section, string key, ArrayList val)
	{
		return default;
	}

	[Token(Token = "0x60F")]
	[Address(RVA = "0xE4730", Offset = "0xE4730", VA = "0xE8730")]
	public bool SetArray2(string section, string key, ArrayList val)
	{
		return default;
	}

	[Token(Token = "0x610")]
	[Address(RVA = "0xE474C", Offset = "0xE474C", VA = "0xE874C")]
	private Section GetSection(string section)
	{
		return null;
	}

	[Token(Token = "0x611")]
	[Address(RVA = "0xE4290", Offset = "0xE4290", VA = "0xE8290")]
	private Value GetValue(string section, string key)
	{
		return null;
	}

	[Token(Token = "0x612")]
	[Address(RVA = "0xE34A8", Offset = "0xE34A8", VA = "0xE74A8")]
	private bool AddSection(string section, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x613")]
	[Address(RVA = "0xE38B0", Offset = "0xE38B0", VA = "0xE78B0")]
	private bool AddValueSingle(string section, string key, string value, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x614")]
	[Address(RVA = "0xE3758", Offset = "0xE3758", VA = "0xE7758")]
	private bool AddValueArray(string section, string key, string line, string comment1, string comment2)
	{
		return default;
	}

	[Token(Token = "0x615")]
	[Address(RVA = "0xE3540", Offset = "0xE3540", VA = "0xE7540")]
	private bool AddValueArray2(string section, string key, ArrayList lines, string comment1, string comment2)
	{
		return default;
	}
}
