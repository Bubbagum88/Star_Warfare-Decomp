using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F4")]
public class PrefabDependency
{
	[Token(Token = "0x4000AB4")]
	[FieldOffset(Offset = "0x8")]
	public string m_name;

	[Token(Token = "0x4000AB5")]
	[FieldOffset(Offset = "0xC")]
	public int m_refCount;

	[Token(Token = "0x4000AB6")]
	[FieldOffset(Offset = "0x10")]
	public AssetBundle m_assetBundle;

	[Token(Token = "0x4000AB7")]
	[FieldOffset(Offset = "0x14")]
	public bool m_isDone;

	[Token(Token = "0x6000D7A")]
	[Address(RVA = "0x31B99C", Offset = "0x31B99C", VA = "0x31B99C")]
	public PrefabDependency()
	{
	}
}
