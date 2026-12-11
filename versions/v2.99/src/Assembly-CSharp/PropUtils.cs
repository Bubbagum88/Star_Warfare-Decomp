using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000142")]
public class PropUtils
{
	[Token(Token = "0x4000756")]
	[FieldOffset(Offset = "0x8")]
	protected Hashtable m_Props;

	[Token(Token = "0x60008DF")]
	[Address(RVA = "0x325160", Offset = "0x325160", VA = "0x325160")]
	public PropUtils()
	{
	}

	[Token(Token = "0x60008E0")]
	[Address(RVA = "0x3251DC", Offset = "0x3251DC", VA = "0x3251DC")]
	public void Clear()
	{
	}

	[Token(Token = "0x60008E1")]
	[Address(RVA = "0x32520C", Offset = "0x32520C", VA = "0x32520C")]
	public void RemoveProp(string key)
	{
	}

	[Token(Token = "0x60008E2")]
	[Address(RVA = "0x325244", Offset = "0x325244", VA = "0x325244")]
	public void RemoveProps(string[] keys)
	{
	}

	[Token(Token = "0x60008E3")]
	[Address(RVA = "0x3252C4", Offset = "0x3252C4", VA = "0x3252C4")]
	public void SetProp(string key, object value)
	{
	}

	[Token(Token = "0x60008E4")]
	[Address(RVA = "0x325360", Offset = "0x325360", VA = "0x325360")]
	public object GetObject(string key)
	{
		return null;
	}

	[Token(Token = "0x60008E5")]
	[Address(RVA = "0x3253D4", Offset = "0x3253D4", VA = "0x3253D4")]
	public bool GetBool(string key)
	{
		return default;
	}

	[Token(Token = "0x60008E6")]
	[Address(RVA = "0x3255DC", Offset = "0x3255DC", VA = "0x3255DC")]
	public float GetFloat(string key, float ret)
	{
		return default;
	}

	[Token(Token = "0x60008E7")]
	[Address(RVA = "0x3257A0", Offset = "0x3257A0", VA = "0x3257A0")]
	public int GetInt(string key, int ret)
	{
		return default;
	}

	[Token(Token = "0x60008E8")]
	[Address(RVA = "0x325954", Offset = "0x325954", VA = "0x325954")]
	public long GetLong(string key, long ret)
	{
		return default;
	}

	[Token(Token = "0x60008E9")]
	[Address(RVA = "0x325B14", Offset = "0x325B14", VA = "0x325B14")]
	public string GetString(string key)
	{
		return null;
	}

	[Token(Token = "0x60008EA")]
	[Address(RVA = "0x325C58", Offset = "0x325C58", VA = "0x325C58")]
	public Vector2 GetV2(string key)
	{
		return default;
	}

	[Token(Token = "0x60008EB")]
	[Address(RVA = "0x325E04", Offset = "0x325E04", VA = "0x325E04")]
	public Vector3 GetV3(string key)
	{
		return default;
	}

	[Token(Token = "0x60008EC")]
	[Address(RVA = "0x325FB4", Offset = "0x325FB4", VA = "0x325FB4")]
	public GameObject GetGameObject(string key)
	{
		return null;
	}
}
