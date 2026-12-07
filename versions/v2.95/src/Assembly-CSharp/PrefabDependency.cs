using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PrefabDependency
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string m_name;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int m_refCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public AssetBundle m_assetBundle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool m_isDone;

	[Token(Token = "0xCED")]
	[Address(RVA = "0x14A064", Offset = "0x14A064", VA = "0x14E064")]
	public PrefabDependency()
	{
	}
}
