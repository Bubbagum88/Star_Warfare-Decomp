using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x20001F6")]
public class PrefabDependencys
{
	[Token(Token = "0x4000ABA")]
	[FieldOffset(Offset = "0x8")]
	public PrefabDependency m_prefab;

	[Token(Token = "0x4000ABB")]
	[FieldOffset(Offset = "0xC")]
	public Dictionary<PrefabDependencyType, List<short>> m_dependency;

	[Token(Token = "0x6000D7C")]
	[Address(RVA = "0x31BA3C", Offset = "0x31BA3C", VA = "0x31BA3C")]
	public PrefabDependencys()
	{
	}
}
