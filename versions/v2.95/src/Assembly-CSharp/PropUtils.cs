using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PropUtils
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable m_Props;

	[Token(Token = "0x61F")]
	[Address(RVA = "0xE49CC", Offset = "0xE49CC", VA = "0xE89CC")]
	public PropUtils()
	{
	}

	[Token(Token = "0x620")]
	[Address(RVA = "0xE4A28", Offset = "0xE4A28", VA = "0xE8A28")]
	public void Clear()
	{
	}

	[Token(Token = "0x621")]
	[Address(RVA = "0xE4A4C", Offset = "0xE4A4C", VA = "0xE8A4C")]
	public void RemoveProp(string key)
	{
	}

	[Token(Token = "0x622")]
	[Address(RVA = "0xE4A74", Offset = "0xE4A74", VA = "0xE8A74")]
	public void RemoveProps(string[] keys)
	{
	}

	[Token(Token = "0x623")]
	[Address(RVA = "0xE4AD0", Offset = "0xE4AD0", VA = "0xE8AD0")]
	public void SetProp(string key, object value)
	{
	}

	[Token(Token = "0x624")]
	[Address(RVA = "0xE4B2C", Offset = "0xE4B2C", VA = "0xE8B2C")]
	public object GetObject(string key)
	{
		return null;
	}

	[Token(Token = "0x625")]
	[Address(RVA = "0xE4B74", Offset = "0xE4B74", VA = "0xE8B74")]
	public bool GetBool(string key)
	{
		return default;
	}

	[Token(Token = "0x626")]
	[Address(RVA = "0xE4E20", Offset = "0xE4E20", VA = "0xE8E20")]
	public float GetFloat(string key, float ret)
	{
		return default;
	}

	[Token(Token = "0x627")]
	[Address(RVA = "0xE5080", Offset = "0xE5080", VA = "0xE9080")]
	public int GetInt(string key, int ret)
	{
		return default;
	}

	[Token(Token = "0x628")]
	[Address(RVA = "0xE52D8", Offset = "0xE52D8", VA = "0xE92D8")]
	public long GetLong(string key, long ret)
	{
		return default;
	}

	[Token(Token = "0x629")]
	[Address(RVA = "0xE5538", Offset = "0xE5538", VA = "0xE9538")]
	public string GetString(string key)
	{
		return null;
	}

	[Token(Token = "0x62A")]
	[Address(RVA = "0xE5608", Offset = "0xE5608", VA = "0xE9608")]
	public Vector2 GetV2(string key)
	{
		return default;
	}

	[Token(Token = "0x62B")]
	[Address(RVA = "0xE5820", Offset = "0xE5820", VA = "0xE9820")]
	public Vector3 GetV3(string key)
	{
		return default;
	}

	[Token(Token = "0x62C")]
	[Address(RVA = "0xE5A3C", Offset = "0xE5A3C", VA = "0xE9A3C")]
	public GameObject GetGameObject(string key)
	{
		return null;
	}
}
